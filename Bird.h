#ifndef BIRD_H
#define BIRD_H

#include "Animal.h"

class Bird : public Animal {
private:
    double wingspan;

public:
    // Constructors
    Bird();
    Bird(std::string name, std::string color, std::string diet, std::string habitat, std::string sound, bool isPet, int age, double weight, double height, double wingspan);
    Bird(const Bird& other);

    // Destructor
    ~Bird();

    // Getter and Setter
    void setWingspan(double wingspan);
    double getWingspan() const;

    // Overridden virtual function
    void printInfo() const override;
};

#endif // BIRD_H
