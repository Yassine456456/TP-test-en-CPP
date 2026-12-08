#include "KNN.h"

KNN::KNN() : k(3) {}

KNN::KNN(int k) : k(k) {}

int KNN::getK() const {
    return k;
}

std::vector<int> KNN::findNearestNeighbours(std::vector<Sensor*>& trainData, Sensor* target) {
    std::vector<int> neighbours;
    if (target == nullptr || k <= 0) {
        return neighbours;
    }

    int size = static_cast<int>(trainData.size());
    std::vector<double> distances(size);
    std::vector<bool> used(size, false);

    for (int i = 0; i < size; ++i) {
        distances[i] = similarityMeasure(target, trainData[i]);
    }

    
    for (int n = 0; n < k && n < size; ++n) {
        int closest = -1;
        for (int i = 0; i < size; ++i) {
            if (!used[i] && (closest == -1 || distances[i] < distances[closest])) {
                closest = i;
            }
        }
        neighbours.push_back(closest);
        used[closest] = true;
    }

    return neighbours;
}
