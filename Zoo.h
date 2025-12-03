#ifndef ZOO_H
#define ZOO_H

#include "Animal.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"
#include "KNNDouble.h"
#include "KNNString.h"
#include <vector>
#include <string>
#include <algorithm>
#include <map>

class Zoo {
public:
    std::string name;
    static int MAX_CAPACITY;
    std::vector<Animal*> animals;

public:
    // Constructors and Destructor
    Zoo();
    Zoo(std::string name);
    Zoo(const Zoo& other);
    ~Zoo();

    // Getters and Setters
    void setName(std::string name);
    std::string getName() const;

    // Zoo functions
    void listAnimals() const;
    void addAnimal(Animal* animal);
    int searchAnimalByName(std::string name) const;
    void removeAnimalByName(std::string name);
    double averageAgeForType(std::string type) const;
    std::string predictTypeWithKNN(const Animal& newAnimal, int k, std::string mode);
};

#endif // ZOO_H
