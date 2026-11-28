#ifndef __SOUND_H
#define __SONDE_H

#include <Arduino.h>
#define MIC_AO 34
#define MIC_DO 33

void sound_init(void);
int sound_measure(void);

#endif
