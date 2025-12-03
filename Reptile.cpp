#include "Reptile.h"

// Default constructor
Reptile::Reptile() : Animal(), scalePattern("") {}

// Parameterized constructor
Reptile::Reptile(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height, std::string scalePattern)
    : Animal(name, color, diet, habitat, sound, isPet, age, weight, height), scalePattern(scalePattern) {}

// Copy constructor
Reptile::Reptile(const Reptile& other)
    : Animal(other), scalePattern(other.scalePattern) {}

// Destructor
Reptile::~Reptile() {}

// Getter and Setter
void Reptile::setScalePattern(std::string scalePattern) { this->scalePattern = scalePattern; }
std::string Reptile::getScalePattern() const { return scalePattern; }

// Overridden virtual function
void Reptile::printInfo() const {
    std::cout << "Animal of type Reptile:" << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Color: " << color << std::endl;
    std::cout << "Scale Pattern: " << scalePattern << std::endl;
    std::cout << "Diet: " << diet << std::endl;
    std::cout << "Habitat: " << habitat << std::endl;
    std::cout << "Age: " << age << "'s old" << std::endl;
    std::cout << "This animal is " << (isPet ? "" : "not ") << "a pet" << std::endl;
    std::cout << "Weight: " << weight << "kg" << std::endl;
    std::cout << "Height: " << height << "cm" << std::endl;
}
