#include "ultra.h"
#include "buzzer.h"
#include "rgb.h"
#include "sound.h"
#include "motor.h"
#include "key.h"
//定义全局时间
long pretime = 0;
long lighttime = 0;
int flag = 0;
int color=0xff0000;;
void setup() {
  Serial.begin(115200);
  ultra_init();
  while (1)  //等待磁吸运输，自动开机
  {
    switch (flag) {
      case 0:
        if (ultra_flight.distance >= 10) flag = 1;
        break;
      case 1:
        if (ultra_flight.distance < 4) flag = 2;
        break;
    }
    if (flag == 2) {
      flag = 0;
      break;
    }
    ultra_measure(&ultra_flight);
    delay(50);
  }
  //初始化传感器
  buzzer_init();
  rgb_init();
  sound_init();
  motor_Init();
  key_init();
  rgb_color(GREEN);//初始时亮绿灯，表示正常工作
  pretime = millis();  //记录时间
}

void loop() {
  //状态机
  switch(flag)
  {
    case 0://正常工作状态
        //=================================超声波==================================
        if ((millis() - pretime) > 50)  //每隔50ms测量一次超声波
        {
          ultra_measure(&ultra_obs);
          if(ultra_obs.distance<30)
          {
            flag=2;//进入避障模式，开始寻路
            rgb_color(BLUE);//避障模式亮蓝灯
          }
          pretime = millis();
        }
        //================================声音检测================================
        if (sound_measure())
        {
          rgb_color(RED);  //红灯闪烁
          motor_contral(STOP, 0);  //电机停止运动
          flag = 1;//进入报警模式
        } 
        else 
        {
          motor_contral(FRONT, 200);
        }
    break;
    case 1://检测到声音，报警状态
        //停止其他所有与报警无关的传感器测量过程
        //==================================按键扫描======================================
        if (key_scan())  //按键一直检测
        {
          rgb_color(GREEN);
          flag = 0;//返回正常状态
        }
        //=================================蜂鸣器状态=======================================
        if(flag==1)
        {
          buzzer_on();//蜂鸣器鸣叫
        }
        //================================红灯闪烁==========================================
        if(millis()-lighttime>=20)//每隔20ms切换一次状态
        {
          color=(~color)&0xff0000;
          rgb_color(color);  //红灯闪烁
          lighttime=millis();//记录时间
        }
    break;
    case 2://避障状态
        //避障模式亮蓝灯
        if(ultra_obsprocess())//自动避障
        {
          flag=0;//回到正常状态
          rgb_color(GREEN);  //正常状态绿灯
        }
        else
        {
          //进入报警状态，寻求帮助
          flag=1;
        }
    break;
  }
  
}
