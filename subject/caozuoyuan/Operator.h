#ifndef OPERATOR_H
#define OPERATOR_H

#include "sensors/Sensor.h"
#include "subscribers/Subscriber.h"
#include <vector>
#include <string>

class Operator
{
private:
    Monitor* m_monitor;
    std::vector<Sensor*> m_sensorList;

public:
    Operator(Monitor* mon, const std::vector<Sensor*>& list);

    // 显示全部传感器当前数值
    void showAllSensorValues();
    // 根据ID设置测试值
    bool setSensorTestValue(int id, double value);
    // 调用监控检查，触发告警通知
    void runMonitorCheck();
};

#endif
#pragma once