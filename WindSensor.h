#pragma once

#include "Sensor.h"

class WindSensor : public Sensor {
private:
    int bladeCount{};

public:
    WindSensor() = default;

    WindSensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int bladeCount);

    WindSensor(const WindSensor&) = default;

    int getBladeCount() const;
    void setBladeCount(int value);

    std::string getType() const;

    void printInfo() const;
};
