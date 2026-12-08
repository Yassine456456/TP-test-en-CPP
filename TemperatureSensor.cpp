#include "TemperatureSensor.h"

#include <iostream>

TemperatureSensor::TemperatureSensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int measurementRange)
        : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder),
          measurementRange(measurementRange) {
    
}

int TemperatureSensor::getMeasurementRange() const {
    return measurementRange;
}

void TemperatureSensor::setMeasurementRange(int value) {
    measurementRange = value;
}

std::string TemperatureSensor::getType() const {
    return "temperature";
}

void TemperatureSensor::printInfo() const {
    Sensor::printInfo();
    std::cout << "Measurement range : " << measurementRange << " C\n";
}
