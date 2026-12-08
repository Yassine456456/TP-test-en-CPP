#pragma once

#include "Sensor.h"

class HumiditySensor : public Sensor {
private:
    int accuracyPercent{};

public:
    HumiditySensor() = default;

    HumiditySensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int accuracyPercent);

    HumiditySensor(const HumiditySensor&) = default;

    int getAccuracyPercent() const;
    void setAccuracyPercent(int value);

    std::string getType() const;

    void printInfo() const;
};
