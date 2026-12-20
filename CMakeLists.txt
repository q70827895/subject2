cmake_minimum_required(VERSION 3.16)
project(compressor_app)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 列出所有 cpp
add_executable(compressor_app
    cpp/main.cpp
    cpp/ConfigLoader.cpp
    cpp/ConsoleNotifier.cpp
    cpp/DataProvider.cpp
    cpp/FlowSensor.cpp
    cpp/Logger.cpp
    cpp/Monitor.cpp
    cpp/Operator.cpp
    cpp/PressureSensor.cpp
    cpp/ReportGenerator.cpp
    cpp/Sensor.cpp
    cpp/StatCalculator.cpp
    cpp/TempSensor.cpp
    cpp/VibrationSensor.cpp
    cpp/config_loader.cpp
)

# 附加头文件目录，对应 include
target_include_directories(compressor_app PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)