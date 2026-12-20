#ifndef TEMPSENSOR_H
#define TEMPSENSOR_H

#include "Sensor.h"

class TempSensor : public Sensor
{
public:
    TempSensor(double low, double high)
        : Sensor("Датчик температуры", low, high) {
    }
};

#endif
