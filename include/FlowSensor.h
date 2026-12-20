#ifndef FLOWSENSOR_H
#define FLOWSENSOR_H
#include "Sensor.h"

class FlowSensor : public Sensor
{
public:
    FlowSensor(double low, double high)
        : Sensor("расхода", low, high) {
    }
};
#endif
