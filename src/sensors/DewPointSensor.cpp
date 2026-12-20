#include "DewPointSensor.h"
#include <cstdlib>

DewPointSensor::DewPointSensor(int id, const std::string& name)
    : Sensor(id,name ,-5.0, 10.0, -10.0,15.0 ,"°C")
{
}

double DewPointSensor::getValue()
{
    // диапазон -5 … +15 °C
    double val = -5.0 + (rand() % 2001)/100.0;
    return val;
}
