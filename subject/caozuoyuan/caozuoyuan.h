#ifndef OPERATOR_H
#define OPERATOR_H

#include "monitor/Monitor.h"
#include "sensors/Sensor.h"
#include <vector>

class Operator
{
private:
    Monitor* monitor;
    std::vector<Sensor*>& sensorList;

public:
    Operator(Monitor* mon, std::vector<Sensor*>& list);

    // 1. 操作员：给指定传感器设置测试值
    void setSensorTestValue(int sensorId, double value);

    // 2. 操作员：查看所有传感器当前值
    void showAllSensorValues();

    // 3. 操作员：启动一轮监控检查（触发阈值判断、告警）
    void runMonitorCheck();
};

#endif
