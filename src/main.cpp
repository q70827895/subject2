#include <iostream>
#include <vector>
#include "monitor/Monitor.h"
#include "ConsoleNotifier.h"
#include "operator/Operator.h"
#include "sensors/TempSensor.h"
#include "sensors/PressureSensor.h"
#include "sensors/FlowSensor.h"
#include "sensors/VibrationSensor.h"
#include "sensors/DewPointSensor.h"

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

    return 0;
}
