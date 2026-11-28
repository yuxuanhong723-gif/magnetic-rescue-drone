#include "ultra.h"
#include "motor.h"
struct ultra_t ultra_obs={trig,echo,0};//定义避障结构体
struct ultra_t ultra_flight={FLIGHT_trig,FLIGHT_echo,0};//定义避障结构体
//超声波初始化
void ultra_init(void)
{
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(FLIGHT_trig, OUTPUT);
  pinMode(FLIGHT_echo, INPUT);
}
void ultra_measure(struct ultra_t *ultra)
{
  unsigned int duration=0;
  // 触发超声波：给Trig输出10us高电平
  digitalWrite(ultra->Trig, LOW);
  delayMicroseconds(2);
  digitalWrite(ultra->Trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(ultra->Trig, LOW);
  // 读取Echo高电平持续时间（声波往返时间）
  duration = pulseIn(ultra->Echo, HIGH);
  // 计算公式：声速340m/s，距离cm = 时间us / 58
  ultra->distance = duration / 58.0;
  // 过滤无效测距
  if(ultra->distance < 2 )
  {
    Serial.println("距离超出测量范围");
  }
  else
  {
    Serial.print("当前距离：");
    Serial.print(ultra->distance);
    Serial.println(" cm");
  }
  delay(5);
}

//超声波避障逻辑
int ultra_obsprocess(void)
{
    motor_contral(STOP,0);
    delay(1000);//延时以看到效果
    motor_contral(LEFT,255);
    delay(1500);//延时以让小车可以左转完成
    motor_contral(STOP,0);
    ultra_measure(&ultra_obs);//再次检测距离判断是否可以前进
    if(ultra_obs.distance>30)//可以前进
    {
        motor_contral(FRONT,180);
        return 1;//正常前进，回到正常模式
    }
    else//不能前进
    {
        //原来的方向右转
        motor_contral(RIGHT,255);
        delay(4000);//延时以让小车可以右转完成
        motor_contral(STOP,0);
        ultra_measure(&ultra_obs);//再次检测距离判断是否可以前进
        if(ultra_obs.distance>30)//可以前进
        {
            motor_contral(FRONT,180);
            return 1;//正常前进，回到正常模式
        }
        else//不能前进
        {
            motor_contral(LEFT,255);
            delay(2000);//延时以让小车可以右转完成
            motor_contral(STOP,0);//小车回正
            delay(500);
            motor_contral(AFTER,180);//后退
            delay(1000);
            motor_contral(STOP,0);
            return 0;//前面无路可走
        }
    }
    return 0;//前面无路可走
}