#include "Zoo.h"
#include <iostream>
#include <algorithm>
#include <map>

int Zoo::MAX_CAPACITY = 200;

// Default constructor
Zoo::Zoo() : name("") {}

// Parameterized constructor
Zoo::Zoo(std::string name) : name(name) {}

// Copy constructor
Zoo::Zoo(const Zoo& other) : name(other.name) {
    for (const auto& animal : other.animals) {
        if (dynamic_cast<Mammal*>(animal)) {
            animals.push_back(new Mammal(*dynamic_cast<Mammal*>(animal)));
        } else if (dynamic_cast<Bird*>(animal)) {
            animals.push_back(new Bird(*dynamic_cast<Bird*>(animal)));
        } else if (dynamic_cast<Reptile*>(animal)) {
            animals.push_back(new Reptile(*dynamic_cast<Reptile*>(animal)));
        } else {
            animals.push_back(new Animal(*animal));
        }
    }
}

// Destructor
Zoo::~Zoo() {
    for (auto& animal : animals) {
        delete animal;
    }
    animals.clear();
}

// Getters and Setters
void Zoo::setName(std::string name) { this->name = name; }
std::string Zoo::getName() const { return name; }

// Zoo functions
void Zoo::listAnimals() const {
    for (const auto& animal : animals) {
        animal->printInfo();
        std::cout << std::endl;
    }
}

void Zoo::addAnimal(Animal* animal) {
    if (animals.size() < MAX_CAPACITY) {
        animals.push_back(animal);
        std::sort(animals.begin(), animals.end(), [](const Animal* a, const Animal* b) {
            return a->getName() < b->getName();
        });
    } else {
        std::cout << "The zoo is full" << std::endl;
    }
}

int Zoo::searchAnimalByName(std::string name) const {
    auto it = std::lower_bound(animals.begin(), animals.end(), name, [](const Animal* animal, const std::string& name) {
        return animal->getName() < name;
    });

    if (it != animals.end() && (*it)->getName() == name) {
        return std::distance(animals.begin(), it);
    }
    return -1;
}

void Zoo::removeAnimalByName(std::string name) {
    int index = searchAnimalByName(name);
    if (index != -1) {
        delete animals[index];
        animals.erase(animals.begin() + index);
    } else {
        std::cout << "Animal not found in zoo" << std::endl;
    }
}

double Zoo::averageAgeForType(std::string type) const {
    double totalAge = 0;
    int count = 0;
    for (const auto& animal : animals) {
        if ((type == "Mammal" && dynamic_cast<Mammal*>(animal)) ||
            (type == "Bird" && dynamic_cast<Bird*>(animal)) ||
            (type == "Reptile" && dynamic_cast<Reptile*>(animal))) {
            totalAge += animal->getAge();
            count++;
        }
    }
    return count > 0 ? totalAge / count : 0;
}

std::string Zoo::predictTypeWithKNN(const Animal& newAnimal, int k, std::string mode) {
    std::map<std::string, int> type_counts;

    if (mode == "numerical") {
        KNNDouble knn(k);
        std::vector<std::pair<double, double>> trainData;
        std::vector<std::string> trainLabels;
        for (const auto& animal : animals) {
            trainData.push_back({animal->getWeight(), animal->getHeight()});
            if (dynamic_cast<Mammal*>(animal)) trainLabels.push_back("Mammal");
            else if (dynamic_cast<Bird*>(animal)) trainLabels.push_back("Bird");
            else if (dynamic_cast<Reptile*>(animal)) trainLabels.push_back("Reptile");
            else trainLabels.push_back("Unknown");
        }

        std::pair<double, double> target = {newAnimal.getWeight(), newAnimal.getHeight()};
        std::vector<int> neighbors = knn.findNearestNeighbours(trainData, target);

        for (int neighbor_index : neighbors) {
            type_counts[trainLabels[neighbor_index]]++;
        }

    } else if (mode == "categorical") {
        KNNString knn(k);
        std::vector<std::vector<std::string>> trainData;
        std::vector<std::string> trainLabels;
        for (const auto& animal : animals) {
            trainData.push_back({animal->getColor(), animal->getDiet(), animal->getHabitat(), animal->getSound()});
            if (dynamic_cast<Mammal*>(animal)) trainLabels.push_back("Mammal");
            else if (dynamic_cast<Bird*>(animal)) trainLabels.push_back("Bird");
            else if (dynamic_cast<Reptile*>(animal)) trainLabels.push_back("Reptile");
            else trainLabels.push_back("Unknown");
        }

        std::vector<std::string> target = {newAnimal.getColor(), newAnimal.getDiet(), newAnimal.getHabitat(), newAnimal.getSound()};
        std::vector<int> neighbors = knn.findNearestNeighbours(trainData, target);

        for (int neighbor_index : neighbors) {
            type_counts[trainLabels[neighbor_index]]++;
        }
    }

    std::string predicted_type = "Unknown";
    int max_count = 0;
    for (std::map<std::string, int>::const_iterator it = type_counts.begin(); it != type_counts.end(); ++it) {
        if (it->second > max_count) {
            max_count = it->second;
            predicted_type = it->first;
        }
    }

    return predicted_type;
}
