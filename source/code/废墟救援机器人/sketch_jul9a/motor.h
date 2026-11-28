#ifndef __MOTOR_H
#define __MOTOR_H
#include <Arduino.h>
#define DIR_L1 23
#define DIR_L2 22
#define DIR_R1 16
#define DIR_R2 17
#define OUT_L  2
#define OUT_R  0

#define FRONT 1
#define AFTER 2
#define LEFT  3
#define RIGHT 4
#define STOP  5
typedef enum
{
  MOTOR_L=2,
  MOTOR_R=0,
}MOTOR_T;
void motor_Init(void);
void Motor_Speed(MOTOR_T motor,int speed);
void motor_contral(unsigned char direction,unsigned char speed);
#endif
