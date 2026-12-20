#include <iostream>
#include <vector>
#include "Monitor.h"
#include "ConsoleNotifier.h"
#include "Operator.h"
#include "TempSensor.h"
#include "PressureSensor.h"
#include "FlowSensor.h"
#include "VibrationSensor.h"
#include "DewPointSensor.h"
#include "config_loader.h"
int main()
{
    // Создаём монитор и наблюдателя
    Monitor* monitor = new Monitor();
    ConsoleNotifier* notifier = new ConsoleNotifier();
    monitor->addObserver(notifier);

    // Создаём датчики (диапазоны по вашему заданию)
    std::vector<Sensor*> sensors;
    //sensors.push_back(new TempSensor(-20, 120));
    //sensors.push_back(new PressureSensor("Датчик давления", 0, 10));
    //sensors.push_back(new FlowSensor(0, 200));
    //sensors.push_back(new VibrationSensor(0, 50));
    //sensors.push_back(new DewPointSensor(-40, 60));


    for (auto* s : sensors)
    {
        monitor->addSensor(s);
    }

    // Оператор с консольным меню
    Operator op(monitor);
    op.runConsoleMenu();

    // Очистка памяти
    for (auto* s : sensors) delete s;
    delete monitor;
    delete notifier;
    auto sensorList = loadSensorConfig("config/sensor_config.txt");

    for (auto s : sensorList)
    {
        monitor.addSensor(s);
    }

    // 后续监控逻辑

    return 0;
}
