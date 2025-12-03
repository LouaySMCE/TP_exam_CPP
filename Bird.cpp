#include "Bird.h"

// Default constructor
Bird::Bird() : Animal(), wingspan(0.0) {}

// Parameterized constructor
Bird::Bird(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height, double wingspan)
    : Animal(name, color, diet, habitat, sound, isPet, age, weight, height), wingspan(wingspan) {}

// Copy constructor
Bird::Bird(const Bird& other)
    : Animal(other), wingspan(other.wingspan) {}

// Destructor
Bird::~Bird() {}

// Getter and Setter
void Bird::setWingspan(double wingspan) { this->wingspan = wingspan; }
double Bird::getWingspan() const { return wingspan; }

// Overridden virtual function
void Bird::printInfo() const {
    std::cout << "Animal of type Bird:" << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Color: " << color << std::endl;
    std::cout << "Wingspan: " << wingspan << "cm" << std::endl;
    std::cout << "Diet: " << diet << std::endl;
    std::cout << "Habitat: " << habitat << std::endl;
    std::cout << "Age: " << age << "'s old" << std::endl;
    std::cout << "This animal is " << (isPet ? "" : "not ") << "a pet" << std::endl;
    std::cout << "Weight: " << weight << "kg" << std::endl;
    std::cout << "Height: " << height << "cm" << std::endl;
}
