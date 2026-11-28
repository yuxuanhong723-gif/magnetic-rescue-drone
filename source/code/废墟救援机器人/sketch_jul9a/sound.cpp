#include "sound.h"

int baseVal; // 环境静音基准值
//声音传感器初始化
void sound_init(void)
{
  //pinMode(MIC_AO, INPUT);
  pinMode(MIC_DO, INPUT);
  // 开机读取静音基准
  //baseVal = analogRead(MIC_AO);
}
//声音测量
//返回值：0 无噪音 1 有噪音
int sound_measure(void)
{
  if(digitalRead(MIC_DO)==HIGH)
  {
    return 1;//代表有声音
  }
  return 0;//没有声音
}