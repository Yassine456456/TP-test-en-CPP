#include "WindSensor.h"

#include <iostream>

WindSensor::WindSensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int bladeCount)
        : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder),
          bladeCount(bladeCount) {
    
}

int WindSensor::getBladeCount() const {
    return bladeCount;
}

void WindSensor::setBladeCount(int value) {
    bladeCount = value;
}

std::string WindSensor::getType() const {
    return "wind";
}

void WindSensor::printInfo() const {
    Sensor::printInfo();
    std::cout << "Blade count : " << bladeCount << "\n";
}
