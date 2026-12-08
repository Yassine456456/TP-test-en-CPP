#pragma once

#include "Sensor.h"

class TemperatureSensor : public Sensor {
private:
    int measurementRange{};

public:
    TemperatureSensor() = default;

    TemperatureSensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int measurementRange);

    TemperatureSensor(const TemperatureSensor&) = default;

    int getMeasurementRange() const;
    void setMeasurementRange(int value);

    std::string getType() const;

    void printInfo() const;
};
