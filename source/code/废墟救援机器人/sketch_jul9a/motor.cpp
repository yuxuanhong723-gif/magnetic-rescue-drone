#include "motor.h"

//初始化电机
void motor_Init(void)
{
  pinMode(OUT_L,OUTPUT);
  pinMode(OUT_R,OUTPUT);

  pinMode(DIR_L1,OUTPUT);
  pinMode(DIR_L2,OUTPUT);
  pinMode(DIR_R1,OUTPUT);
  pinMode(DIR_R2,OUTPUT);

  digitalWrite(DIR_L1,LOW);
  digitalWrite(DIR_L2,LOW);
  digitalWrite(DIR_R1,LOW);
  digitalWrite(DIR_R2,LOW);
  analogWrite(OUT_L,0);
  analogWrite(OUT_R,0);
}
//电机控制
void Motor_Speed(MOTOR_T motor,int speed)
{
  if(speed>255)
  {
    speed=255;
  }
  else if(speed<-255)
  {
    speed=-255;
  }
  switch(motor)
  {
    case MOTOR_L:
        if(speed>0)
        {
          digitalWrite(DIR_L1,HIGH);digitalWrite(DIR_L2,LOW);
        }
        else if(speed<0)
        {
          digitalWrite(DIR_L1,LOW);digitalWrite(DIR_L2,HIGH);
        }
        else
        {
          digitalWrite(DIR_L1,LOW);digitalWrite(DIR_L2,LOW);
        }
    break;
    case MOTOR_R:
        if(speed>0)
        {
          digitalWrite(DIR_R1,HIGH);digitalWrite(DIR_R2,LOW);
        }
        else if(speed<0)
        {
          digitalWrite(DIR_R1,LOW);digitalWrite(DIR_R2,HIGH);
        }
        else
        {
          digitalWrite(DIR_R1,LOW);digitalWrite(DIR_R2,LOW);
        }
    break;
  }
  if(speed<0)
  {
    speed=-speed;
  }
  //pwm控制输出
  analogWrite(motor,speed);
}
void motor_contral(unsigned char direction,unsigned char speed)
{
  switch(direction)
  {
    case FRONT:Motor_Speed(MOTOR_L,speed);Motor_Speed(MOTOR_R,speed);break;
    case AFTER:Motor_Speed(MOTOR_L,-speed);Motor_Speed(MOTOR_R,-speed);break;
    case LEFT:Motor_Speed(MOTOR_L,0);Motor_Speed(MOTOR_R,speed);break;
    case RIGHT:Motor_Speed(MOTOR_L,speed);Motor_Speed(MOTOR_R,0);break;
    case STOP:Motor_Speed(MOTOR_L,0);Motor_Speed(MOTOR_R,0);break;
  }
}