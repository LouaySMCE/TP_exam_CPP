#ifndef REPTILE_H
#define REPTILE_H

#include "Animal.h"

class Reptile : public Animal {
private:
    std::string scalePattern;

public:
    // Constructors
    Reptile();
    Reptile(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height, std::string scalePattern);
    Reptile(const Reptile& other);

    // Destructor
    ~Reptile();

    // Getter and Setter
    void setScalePattern(std::string scalePattern);
    std::string getScalePattern() const;

    // Overridden virtual function
    void printInfo() const override;
};

#endif // REPTILE_H
