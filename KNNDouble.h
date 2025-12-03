#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H

#include "KNN.h"
#include <utility>
#include <cmath>

class KNNDouble : public KNN<std::pair<double, double>> {
public:
    // Constructors
    KNNDouble(int k) : KNN<std::pair<double, double>>(k) {}

    // Destructor
    ~KNNDouble() {}

    // similarityMeasure implementation
    double similarityMeasure(const std::pair<double, double>& a, const std::pair<double, double>& b) const override {
        // return euclidean distance
        return std::sqrt(std::pow(a.first - b.first, 2) + std::pow(a.second - b.second, 2));
    }
};

#endif // KNNDOUBLE_H
