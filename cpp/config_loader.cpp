#include "config_loader.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include "PressureSensor.h"
#include "TemperatureSensor.h"

std::vector<Sensor*> loadSensorConfig(const std::string& filePath)
{
    std::vector<Sensor*> sensors;
    std::ifstream fin(filePath);
    if (!fin.is_open())
    {
        std::cerr << "无法打开配置文件：" << filePath << "\n";
        return sensors;
    }

    std::string line;
    while (std::getline(fin, line))
    {
        std::istringstream iss(line);
        std::string type;
        int id;
        double low, high;

        if (!(iss >> type >> id >> low >> high))
            continue;

        if (type == "PressureSensor")
        {
            sensors.push_back(new PressureSensor(id, low, high));
        }
        else if (type == "TemperatureSensor")
        {
            sensors.push_back(new TemperatureSensor(id, low, high));
        }
        // 以后新增传感器，在这里加 else if
    }
    fin.close();
    return sensors;
}