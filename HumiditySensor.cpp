#include "HumiditySensor.h"

#include <iostream>

HumiditySensor::HumiditySensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int accuracyPercent)
        : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder),
          accuracyPercent(accuracyPercent) {
    
}

int HumiditySensor::getAccuracyPercent() const {
    return accuracyPercent;
}

void HumiditySensor::setAccuracyPercent(int value) {
    accuracyPercent = value;
}

std::string HumiditySensor::getType() const {
    return "humidity";
}

void HumiditySensor::printInfo() const {
    Sensor::printInfo();
    std::cout << "Accuracy : " << accuracyPercent << " %\n";
}
