#ifndef __KEY_H
#define __KEY_H
#include <Arduino.h>
#define KEY_PIN 19

void key_init(void);
uint8_t key_scan(void);
#endif
