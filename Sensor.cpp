#include "Sensor.h"

#include <iostream>

Sensor::Sensor(std::string sensorId, std::string model, std::string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder)
        : sensorId(sensorId), model(model), location(location), installationYear(installationYear), samplingRateHz(samplingRateHz), powerDrawMw(powerDrawMw), isOutOfOrder(isOutOfOrder) {
    
}

std::string Sensor::getSensorId() const {
    return sensorId;
}

void Sensor::setSensorId(std::string value) {
    sensorId = value;
}

std::string Sensor::getModel() const {
    return model;
}

void Sensor::setModel(std::string value) {
    model = value;
}

std::string Sensor::getLocation() const {
    return location;
}

void Sensor::setLocation(std::string value) {
    location = value;
}

int Sensor::getInstallationYear() const {
    return installationYear;
}

void Sensor::setInstallationYear(int value) {
    installationYear = value;
}

double Sensor::getSamplingRateHz() const {
    return samplingRateHz;
}

void Sensor::setSamplingRateHz(double value) {
    samplingRateHz = value;
}

double Sensor::getPowerDrawMw() const {
    return powerDrawMw;
}

void Sensor::setPowerDrawMw(double value) {
    powerDrawMw = value;
}

bool Sensor::getIsOutOfOrder() const {
    return isOutOfOrder;
}

void Sensor::setIsOutOfOrder(bool value) {
    isOutOfOrder = value;
}

void Sensor::calibrate() const {
    if (isOutOfOrder) {
        std::cout << "Sensor " << sensorId << " is out of order\n";
    } else {
        std::cout << "Calibrating sensor " << sensorId
                  << " at " << samplingRateHz << " Hz\n";
    }
}

std::string Sensor::getType() const {
    return "unknown";
}

void Sensor::printInfo() const {
    std::cout << "Sensor of " << getType() << " type:\n"
              << "Sensor id : " << sensorId << '\n'
              << "Model : " << model << '\n'
              << "Location : " << location << '\n'
              << "Installed in : " << installationYear << '\n'
              << "Sampling rate : " << samplingRateHz << " Hz\n"
              << "Power draw : " << powerDrawMw << " mW\n";

    if (isOutOfOrder) {
        std::cout << "This sensor is out of order\n";
    } else {
        std::cout << "This sensor is working\n";
    }
}
