#pragma once

#include <vector>

#include "Sensor.h"

class WeatherStation {
private:
    std::string name;
    static const int MAX_SENSORS = 100;
    std::vector<Sensor*> sensors;

    int insertionIndex(const std::string& sensorId) const;

public:
    explicit WeatherStation(const std::string& name);

    void listSensors() const;
    bool addSensor(Sensor* sensor);
    Sensor* searchSensorById(const std::string& sensorId) const;
    bool removeSensorById(const std::string& sensorId);
    double averagePowerDrawByType(const std::string& type) const;
    std::string predictSensorTypeWithKNN(Sensor* target, int k) const;
};
