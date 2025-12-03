#include <iostream>
#include "Zoo.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"

int main() {
    // Create a zoo
    Zoo myZoo("Zoo Creation...");

    // Create some animals
    myZoo.addAnimal(new Mammal("Ekzykes", "White", "Carnivore", "Cailed", "Roar!!!", false, 5, 190.5, 3.5, "Scales"));
    myZoo.addAnimal(new Bird("Death Bird Rite", "Blue", "Omnivore", "Mountain Tops", "scary sound", false, 2, 0.5, 0.2, 30.0));
    myZoo.addAnimal(new Reptile("Snake", "gray", "Herbivore", "Desert", "bad sound", false, 10, 2.0, 0.5, "random"));
    myZoo.addAnimal(new Mammal("Leo", "Golden", "Carnivore", "Grassland", "sound of Leo", false, 8, 400.0, 1.5, "black"));


    // List animals in the zoo
    std::cout << "List of animals in the zoo" << std::endl;
    myZoo.listAnimals();

    // Search for an animal
    std::cout << "Searching for Ekzykes" << std::endl;
    int index = myZoo.searchAnimalByName("Ekzykes");
    if (index != -1) {
        std::cout << "Ekzykes found at index " << index << std::endl;
    } else {
        std::cout << "Ekzykes not found" << std::endl;
    }
    std::cout << std::endl;

    // Remove an animal
    std::cout << "Removing Snake" << std::endl;
    myZoo.removeAnimalByName("Snake");
    myZoo.listAnimals();

    // Average age of a type
    std::cout << "Average age of Mammals" << std::endl;
    std::cout << "Average age: " << myZoo.averageAgeForType("Mammal") << std::endl;
    std::cout << std::endl;

    // KNN Prediction
    std::cout << "KNN Prediction" << std::endl;
    Animal newAnimal("Unknown", "Brown", "Carnivore", "Forest", "Growl", false, 4, 150.0, 1.2);
    
    std::cout << "Predicting type for a new animal using numerical data" << std::endl;
    std::string predicted_type_numerical = myZoo.predictTypeWithKNN(newAnimal, 3, "numerical");
    std::cout << "Predicted type: " << predicted_type_numerical << std::endl;

    std::cout << "\nPredicting type for a new animal using categorical data" << std::endl;
    std::string predicted_type_categorical = myZoo.predictTypeWithKNN(newAnimal, 3, "categorical");
    std::cout << "Predicted type: " << predicted_type_categorical << std::endl;


    return 0;
}
