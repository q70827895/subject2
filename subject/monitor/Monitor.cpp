#include "Monitor.h"
#include "Sensor.h"
#include "Obsever.h"
#include <fstream>
#include <sstream>
#include <string>
#include "TempSensor.h"
#include "PressureSensor.h"
#include "FlowSensor.h"
#include "VibrationSensor.h"
#include "DewPointSensor.h"
#include <iostream>
Monitor::Monitor()
{
}

void Monitor::addSensor(Sensor* s)
{
    sensorList.push_back(s);
}

void Monitor::addObserver(Observer* obs)
{
    observers.push_back(obs);
}

void Monitor::checkAllSensor()
{
    std::cout << "\n=== Проверка порогов запущена ===" << std::endl;
    for (Sensor* s : sensorList)
    {
        double val = s->getValue();
        double l = s->getLower();
        double h = s->getUpper();
        bool res = s->isOverLimit();

        std::cout
            << "Датчик: " << s->getName()
            << " | Текущее: " << val
            << " | Диапазон: [" << l << " ; " << h << "]"
            << " | isOverLimit вернул: " << (res ? "true" : "false")
            << std::endl;

        if (res)
        {
            std::cout << ">>> Срабатывает тревога!" << std::endl;
            for (Observer* obs : observers)
            {
                obs->onAlarm(s);
            }
        }
    }
    std::cout << "=== Проверка завершена ===\n";
}
Sensor* Monitor::getSensorByIndex(int idx)
{
    if (idx >= 0 && idx < (int)sensorList.size())
        return sensorList[idx];
    return nullptr;
}

int Monitor::getSensorCount() const
{
    return (int)sensorList.size();
}
std::vector<double> Monitor::getHistoryData() const
{
    return m_history;
}
bool Monitor::loadFromConfigFile(const std::string& filename)
{
    std::ifstream file(filename);
    if (!file.is_open())
    {
        return false;
    }
    std::string line;
    while (std::getline(file, line))
    {
        if (line.empty() || line[0] == '#')
            continue;

        std::stringstream ss(line);
        std::string name;
        double low, high;
        char comma;

        std::getline(ss, name, ',');
        ss >> low >> comma >> high;

        Sensor* s = nullptr;
        if (name == "Температура")
            s = new TempSensor(low, high);
        else if (name == "Давление")
            s = new PressureSensor(name, low, high);
        else if (name == "Расход")
            s = new FlowSensor(low, high);
        else if (name == "Вибрация")
            s = new VibrationSensor(low, high);
        else if (name == "Точка росы")
            s = new DewPointSensor(low, high);

        if (s != nullptr)
        {
            addSensor(s);
        }
    }
    file.close();
    return true;
}
