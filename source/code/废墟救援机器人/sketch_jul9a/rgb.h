#ifndef __RGB_H
#define __RGB_H
#include <Arduino.h>
#define PIN_R 14
#define PIN_G 26
#define PIN_B 25

#define RED   (int)0xFF0000
#define GREEN (int)0x00FF00
#define BLACK (int)0x000000
#define BLUE  (int)0x0000FF

void rgb_init(void);
void rgb_color(int color);
#endif
