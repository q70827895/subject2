#ifndef VIBRATIONSENSOR_H
#define VIBRATIONSENSOR_H

#include "Sensor.h"

class VibrationSensor : public Sensor
{
public:
    VibrationSensor(double low, double high)
        : Sensor("Датчик вибрации", low, high)
    {
    }
    double getValue() const override;
};
#endif
