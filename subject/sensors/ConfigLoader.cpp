#include "ConfigLoader.h"
#include <fstream>
#include <sstream>
#include <iostream>

bool ConfigLoader::loadFromFile(const std::string& filePath, std::vector<Sensor*>& sensorList)
{
    std::ifstream file(filePath);
    if (!file.is_open())
    {
        std::cout << "Ошибка: не удалось открыть файл конфигурации\n";
        return false;
    }

    std::string line;
    // 格式示例：ИмяДатчика,нижнийПорог,верхнийПорог
    while (std::getline(file, line))
    {
        std::istringstream iss(line);
        std::string name;
        double low, high;
        char comma;
        if (std::getline(iss, name, ',') && (iss >> low >> comma >> high))
        {
            Sensor* s = new Sensor(name, low, high);
            sensorList.push_back(s);
        }
    }
    file.close();
    std::cout << "Конфигурация загружена успешно\n";
    return true;
}
