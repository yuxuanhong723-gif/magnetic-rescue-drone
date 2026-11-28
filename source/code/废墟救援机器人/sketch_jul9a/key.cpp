#include "key.h"
//按键初始化
void key_init(void)
{
  pinMode(KEY_PIN, INPUT);
}
uint8_t key_scan(void)
{
  int keyState = digitalRead(KEY_PIN);
  if(keyState == HIGH)
  { 
    return 1;
  }
  else
  {
    return 0;
  }
}