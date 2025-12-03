#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include <string>

class Animal {
public:
    std::string name;
    std::string color;
    std::string diet;
    std::string habitat;
    std::string sound;
    bool isPet;
    int age;
    double weight;
    double height;

public:
    // Constructors
    Animal();
    Animal(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height);
    Animal(const Animal& other);

    // Virtual destructor
    virtual ~Animal();

    // Getters and Setters
    void setName(std::string name);
    std::string getName() const;

    void setColor(std::string color);
    std::string getColor() const;

    void setDiet(std::string diet);
    std::string getDiet() const;

    void setHabitat(std::string habitat);
    std::string getHabitat() const;

    void setSound(std::string sound);
    std::string getSound() const;

    void setIsPet(bool isPet);
    bool getIsPet() const;

    void setAge(int age);
    int getAge() const;

    void setWeight(double weight);
    double getWeight() const;

    void setHeight(double height);
    double getHeight() const;

    // Virtual functions
    virtual void make_sound() const;
    virtual void printInfo() const;
};

#endif // ANIMAL_H
