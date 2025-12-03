#include "Mammal.h"

// Default constructor
Mammal::Mammal() : Animal(), furColor("") {}

// Parameterized constructor
Mammal::Mammal(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height, std::string furColor)
    : Animal(name, color, diet, habitat, sound, isPet, age, weight, height), furColor(furColor) {}

// Copy constructor
Mammal::Mammal(const Mammal& other)
    : Animal(other), furColor(other.furColor) {}

// Destructor
Mammal::~Mammal() {}

// Getter and Setter
void Mammal::setFurColor(std::string furColor) { this->furColor = furColor; }
std::string Mammal::getFurColor() const { return furColor; }

// Overridden virtual function
void Mammal::printInfo() const {
    std::cout << "Animal of type Mammal:" << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Color: " << color << std::endl;
    std::cout << "Fur Color: " << furColor << std::endl;
    std::cout << "Diet: " << diet << std::endl;
    std::cout << "Habitat: " << habitat << std::endl;
    std::cout << "Age: " << age << "'s old" << std::endl;
    std::cout << "This animal is " << (isPet ? "" : "not ") << "a pet" << std::endl;
    std::cout << "Weight: " << weight << "kg" << std::endl;
    std::cout << "Height: " << height << "cm" << std::endl;
}
