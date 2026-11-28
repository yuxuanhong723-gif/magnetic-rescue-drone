#ifndef __ULTRA_H
#define __ULTRA_H
#include <Arduino.h>
//==============避障超声波================
#define trig  13
#define echo  12
//==============检测落地开机超声波===========
#define FLIGHT_trig 5
#define FLIGHT_echo 4
struct ultra_t
{
  unsigned char Trig;
  unsigned char Echo;
  float distance;
};
extern struct ultra_t ultra_obs;
extern struct ultra_t ultra_flight;

void ultra_init(void);
void ultra_measure(struct ultra_t *ultra);
int ultra_obsprocess(void);
#endif
