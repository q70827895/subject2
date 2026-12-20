#ifndef MONITOR_H
#define MONITOR_H

#include "sensors/Sensor.h"
#include "subscribers/Subscriber.h"
#include <vector>

class Monitor
{
private:
    std::vector<Sensor*> sensorList;    // Monitor 自己保存传感器
    std::vector<Subscriber*> subs;      // 订阅者列表

public:
    void addSensor(Sensor* s);
    void attach(Subscriber* sub);
    void detach(Subscriber* sub);

    // 核心：遍历、判断阈值、通知订阅者
    void checkAll();
    void notify(const std::string& msg);
};

#endif
