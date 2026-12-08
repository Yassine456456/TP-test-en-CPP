#pragma once

#include <vector>

#include "Sensor.h"

class KNN {
protected:
    int k;

public:
    KNN();
    KNN(int k);
    virtual ~KNN() = default;

    int getK() const;
    std::vector<int> findNearestNeighbours(std::vector<Sensor*>& trainData, Sensor* target);
    virtual double similarityMeasure(Sensor* a, Sensor* b) = 0;

};
