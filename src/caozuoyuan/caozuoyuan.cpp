#include "Monitor.h"
#include "Sensor.h"
#include "Operator.h"
#include <iostream>
Operator::Operator(Monitor* mon, std::vector<Sensor*>& list)
    : monitor(mon), sensorList(list)
{
}

void Operator::setSensorTestValue(int sensorId, double value)
{
    for (Sensor* s : sensorList)
    {
        if (s->getId() == sensorId)
        {
            s->setSensorTestValue(value);
            std::cout << "Оператор: датчику с id = " << sensorId
                << " присвоено тестовое значение " << value << "\n";
            return;
        }
    }
    std::cout << "Оператор: датчик с таким id не найден\n";
}

void Operator::showAllSensorValues()
{
    std::cout << "\n==== Данные датчиков (просмотр оператором) ====\n";
    for (Sensor* s : sensorList)
    {
        double val = s->getValue();
        std::cout << s->getName() << " = " << val << " " << s->getUnit() << "\n";
    }
}

void Operator::runMonitorCheck()
{
    std::cout << "\nОператор запускает проверку системы...\n";
    monitor->checkAll();
}
