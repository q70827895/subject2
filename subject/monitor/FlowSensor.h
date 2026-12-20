#ifndef FLOWSENSOR_H
#define FLOWSENSOR_H
#include "Sensor.h"

class FlowSensor : public Sensor
{
public:
    FlowSensor(double low, double high)
        : Sensor("Датчик расхода", low, high) {
    }
};
#endif
