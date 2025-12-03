#ifndef KNN_H
#define KNN_H

#include <vector>
#include <algorithm>
#include <iostream>

template <typename T>
class KNN {
public:
    int k;

public:
    // Constructors
    KNN() : k(0) {}
    KNN(int k) : k(k) {}

    // Getter
    int getK() const { return k; }

    // Virtual function
    virtual double similarityMeasure(const T& a, const T& b) const = 0;


    std::vector<int> findNearestNeighbours(const std::vector<T>& trainData, const T& target) const {
        std::vector<std::pair<double, int>> distances;
        for (int i = 0; i < trainData.size(); ++i) {
            double dist = similarityMeasure(trainData[i], target);
            distances.push_back({dist, i});
        }

        std::sort(distances.begin(), distances.end());

        std::vector<int> neighbors;
        for (int i = 0; i < k && i < distances.size(); ++i) {
            neighbors.push_back(distances[i].second);
        }
        return neighbors;
    }

    // Virtual destructor
    virtual ~KNN() {}
};

#endif // KNN_H
