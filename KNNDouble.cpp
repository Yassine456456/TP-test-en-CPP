#include "KNNDouble.h"

#include <cmath>

KNNDouble::KNNDouble(int k) : KNN(k) {}

double KNNDouble::similarityMeasure(Sensor* a, Sensor* b) {
    double rate = a->getSamplingRateHz() - b->getSamplingRateHz();
    double power = a->getPowerDrawMw() - b->getPowerDrawMw();
    return std::sqrt(rate * rate + power * power);
}
