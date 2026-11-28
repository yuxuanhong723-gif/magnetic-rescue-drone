#include "buzzer.h"
//蜂鸣器初始化
void buzzer_init(void)
{
  pinMode(BEEP, OUTPUT);
  digitalWrite(BEEP, LOW); // 初始关闭
}
//蜂鸣器开启
void buzzer_on(void)
{
  digitalWrite(BEEP, HIGH);
  delay(1);
  digitalWrite(BEEP, LOW);
  delay(1);
}
//蜂鸣器关闭
void buzzer_off(void)
{
  digitalWrite(BEEP, LOW);
}