#include "rgb.h"
//初始化rgb灯
void rgb_init(void)
{
  pinMode(PIN_R, OUTPUT);
  pinMode(PIN_G, OUTPUT);
  pinMode(PIN_B, OUTPUT);
}
//设置rgb颜色
void rgb_color(int color)
{
  char r,g,b;
  r=(color>>16)&(0xFF);
  g=(color>>8)&(0xFF);
  b=(color>>0)&(0xFF);
  analogWrite(PIN_R, r);
  analogWrite(PIN_G, g);
  analogWrite(PIN_B, b);
}
