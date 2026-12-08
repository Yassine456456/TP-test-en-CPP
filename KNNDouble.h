#pragma once

#include "KNN.h"

class KNNDouble : public KNN {
public:
    KNNDouble() = default;
    KNNDouble(int k);
    double similarityMeasure(Sensor* a, Sensor* b) override;
};
