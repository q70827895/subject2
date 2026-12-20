cmake_minimum_required(VERSION 3.16)
project(compressor_monitor LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# исходные файлы: модуль датчиков + точка входа main
add_executable(compressor_app
    src/main.cpp
    src/sensors/Sensor.h
    src/sensors/Sensor.cpp
    src/sensors/TempSensor.h
    src/sensors/TempSensor.cpp
    src/sensors/PressureSensor.h
    src/sensors/PressureSensor.cpp
    src/sensors/FlowSensor.h
    src/sensors/FlowSensor.cpp
    src/sensors/DewPointSensor.h
    src/sensors/DewPointSensor.cpp
    src/sensors/VibrationSensor.h
    src/sensors/VibrationSensor.cpp
    src/sensors/ConfigLoader.cpp
    src/sensors/ConfigLoader.h



    src/caozuoyuan/caozuoyuan.coo
    src/caozuoyuan/caozuoyuan.h
    src/caozuoyuan/DataProvider.cpp
    src/caozuoyuan/DataProvider.h
    src/caozuoyuan/ReportGenerator.h
    src/caozuoyuan/ReportGenerator.cpp
    src/caozuoyuan/StatCalculator.cpp
    src/caozuoyuan/StatCalculator.h
    




     src/monitor/Monitor.cpp
     src/monitor/Monitor.h




     src/Obsever/Obsever.cpp
     sec/Obsever/Obsever.h
     



      src/Operator/Operator.cpp
      src/Operator/Operator.h


       src/subscribers/ConsoleNotifier.cpp
       src/subscribers/ConsoleNotifier.h
    

        src/sensorsconfig.txt

)