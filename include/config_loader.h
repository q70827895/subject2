#ifndef CONFIG_LOADER_H
#define CONFIG_LOADER_H

#include <vector>
#include <string>
#include "Sensor.h"

// 返回读取成功创建好的传感器列表
std::vector<Sensor*> loadSensorConfig(const std::string& filePath);

#endif