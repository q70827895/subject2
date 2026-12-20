#pragma once
#include "Sensor.h"
#include <string>

class PressureSensor : public Sensor   // 一定要 public 继承！
{
public:
public:
    PressureSensor(std::string name_, double low, double high);

    void setTestValue(double v) override;
    double getValue() const override;   // 注意保留 const！
    bool isOverLimit() const override;
};
