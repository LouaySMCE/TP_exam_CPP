#ifndef MAMMAL_H
#define MAMMAL_H

#include "Animal.h"

class Mammal : public Animal {
private:
    std::string furColor;

public:
    // Constructors
    Mammal();
    Mammal(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height, std::string furColor);
    Mammal(const Mammal& other);

    // Destructor
    ~Mammal();

    // Getter and Setter
    void setFurColor(std::string furColor);
    std::string getFurColor() const;

    // Overridden virtual function
    void printInfo() const override;
};

#endif // MAMMAL_H
