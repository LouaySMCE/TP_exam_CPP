#include "Animal.h"

// Default constructor
Animal::Animal() : name(""), color(""), diet(""), habitat(""), sound(""), isPet(false), age(0), weight(0.0), height(0.0) {}

// Parameterized constructor
Animal::Animal(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height)
    : name(name), color(color), diet(diet), habitat(habitat), sound(sound), isPet(isPet), age(age), weight(weight), height(height) {}

// Copy constructor
Animal::Animal(const Animal& other)
    : name(other.name), color(other.color), diet(other.diet), habitat(other.habitat), sound(other.sound), isPet(other.isPet), age(other.age), weight(other.weight), height(other.height) {}

// Virtual destructor
Animal::~Animal() {}

// Getters and Setters
void Animal::setName(std::string name) { this->name = name; }
std::string Animal::getName() const { return name; }

void Animal::setColor(std::string color) { this->color = color; }
std::string Animal::getColor() const { return color; }

void Animal::setDiet(std::string diet) { this->diet = diet; }
std::string Animal::getDiet() const { return diet; }

void Animal::setHabitat(std::string habitat) { this->habitat = habitat; }
std::string Animal::getHabitat() const { return habitat; }

void Animal::setSound(std::string sound) { this->sound = sound; }
std::string Animal::getSound() const { return sound; }

void Animal::setIsPet(bool isPet) { this->isPet = isPet; }
bool Animal::getIsPet() const { return isPet; }

void Animal::setAge(int age) { this->age = age; }
int Animal::getAge() const { return age; }

void Animal::setWeight(double weight) { this->weight = weight; }
double Animal::getWeight() const { return weight; }

void Animal::setHeight(double height) { this->height = height; }
double Animal::getHeight() const { return height; }

// Virtual functions
void Animal::make_sound() const {
    std::cout << sound << std::endl;
}

void Animal::printInfo() const {
    std::cout << "Animal of unknown type:" << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Color: " << color << std::endl;
    std::cout << "Diet: " << diet << std::endl;
    std::cout << "Habitat: " << habitat << std::endl;
    std::cout << "Age: " << age << "'s old" << std::endl;
    std::cout << "This animal is " << (isPet ? "" : "not ") << "a pet" << std::endl;
    std::cout << "Weight: " << weight << "kg" << std::endl;
    std::cout << "Height: " << height << "cm" << std::endl;
}
