#ifndef DEWPOINTSENSOR_H
#define DEWPOINTSENSOR_H
#include "Sensor.h"

class DewPointSensor : public Sensor
{
public:
    DewPointSensor(double low, double high)
        : Sensor("Датчик точки росы", low, high) {
    }
};
#endif
