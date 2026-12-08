#include "WeatherStation.h"

#include <iostream>
#include <map>

#include "KNNDouble.h"

WeatherStation::WeatherStation(const std::string& name) : name(name) {}

void WeatherStation::listSensors() const {
    std::cout << name << '\n';
    for (Sensor* sensor : sensors) {
        sensor->printInfo();
        std::cout << '\n';
    }
}

bool WeatherStation::addSensor(Sensor* sensor) {
    if (sensor == nullptr || sensors.size() >= MAX_SENSORS) {
        return false;
    }

    std::string id = sensor->getSensorId();
    int index = insertionIndex(id);
    if (index < static_cast<int>(sensors.size()) && sensors[index]->getSensorId() == id) {
        return false;
    }

    sensors.insert(sensors.begin() + index, sensor);
    return true;
}

int WeatherStation::insertionIndex(const std::string& sensorId) const {
    int left = 0;
    int right = static_cast<int>(sensors.size());

    while (left < right) {
        int middle = (left + right) / 2;
        if (sensors[middle]->getSensorId() < sensorId) {
            left = middle + 1;
        } else {
            right = middle;
        }
    }
    return left;
}

Sensor* WeatherStation::searchSensorById(const std::string& sensorId) const {
    int index = insertionIndex(sensorId);
    if (index < static_cast<int>(sensors.size()) && sensors[index]->getSensorId() == sensorId) {
        return sensors[index];
    }
    return nullptr;
}

bool WeatherStation::removeSensorById(const std::string& sensorId) {
    int index = insertionIndex(sensorId);
    if (index == static_cast<int>(sensors.size()) || sensors[index]->getSensorId() != sensorId) {
        return false;
    }
    sensors.erase(sensors.begin() + index);
    return true;
}

double WeatherStation::averagePowerDrawByType(const std::string& type) const {
    double total = 0;
    int count = 0;
    for (Sensor* sensor : sensors) {
        if (sensor->getType() == type) {
            total += sensor->getPowerDrawMw();
            ++count;
        }
    }

    if (count == 0) {
        return 0;
    }
    return total / count;
}

std::string WeatherStation::predictSensorTypeWithKNN(Sensor* target, int k) const {
    if (target == nullptr) {
        return "unknown";
    }

    std::vector<Sensor*> trainData;
    for (Sensor* sensor : sensors) {
        if (sensor->getType() != "unknown" && sensor->getSensorId() != target->getSensorId()) {
            trainData.push_back(sensor);
        }
    }

    KNNDouble knn(k);
    std::vector<int> neighbours = knn.findNearestNeighbours(trainData, target);

    std::map<std::string, int> votes;
    for (int index : neighbours) {
        ++votes[trainData[index]->getType()];
    }

    std::string prediction = "unknown";
    int mostVotes = 0;
    for (int index : neighbours) {
        std::string type = trainData[index]->getType();
        if (votes[type] > mostVotes) {
            prediction = type;
            mostVotes = votes[type];
        }
    }
    return prediction;
}
