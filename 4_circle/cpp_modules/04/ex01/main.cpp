
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    std::cout << "\n=== TEST 1 : SUJET ===" << std::endl;

    const Animal* j = new Dog();
    const Animal* i = new Cat();

    j->makeSound();
    i->makeSound();

    delete j;
    delete i;

    std::cout << "\n=== TEST 2 : TABLEAU D'ANIMAUX ===" << std::endl;

    Animal* animals[6];

    for (int k = 0; k < 6; k++)
    {
        if (k < 3)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }

    for (int k = 0; k < 6; k++)
    {
        std::cout << animals[k]->getType() << " : ";
        animals[k]->makeSound();
    }

    for (int k = 0; k < 6; k++)
        delete animals[k];

    std::cout << "\n=== TEST 3 : CONSTRUCTEUR DE COPIE DOG ===" << std::endl;

    Dog originalDog;
    Dog copiedDog(originalDog);

    originalDog.makeSound();
    copiedDog.makeSound();

    std::cout << "\n=== TEST 4 : OPERATEUR D'AFFECTATION DOG ===" << std::endl;

    Dog assignedDog;
    assignedDog = originalDog;

    std::cout << "\n=== TEST 5 : CONSTRUCTEUR DE COPIE CAT ===" << std::endl;

    Cat originalCat;
    Cat copiedCat(originalCat);

    originalCat.makeSound();
    copiedCat.makeSound();

    std::cout << "\n=== TEST 6 : OPERATEUR D'AFFECTATION CAT ===" << std::endl;

    Cat assignedCat;
    assignedCat = originalCat;

    std::cout << "\n=== TEST 7 : AUTO-AFFECTATION ===" << std::endl;

    originalDog = originalDog;
    originalCat = originalCat;

    // std::cout << "\n=== TEST 8 : DEEP COPIE ===" << std::endl;

    // Dog sam;
    // sam.setIdea(1, "GTA6");
    // Dog tounsi(sam);
    // std::cout << "Sam idea : " << sam.getIdea(1) << std::endl;
    // std::cout << "tounsi idea : " << tounsi.getIdea(1) << std::endl;
    // sam.setIdea(1, "KSOS");
    // std::cout << "Just changed sam's idea" << std::endl;
    // std::cout << "Sam idea : " << sam.getIdea(1) << std::endl;
    // std::cout << "tounsi idea : " << tounsi.getIdea(1) << std::endl;

    // std::cout << "\n=== TEST 9 : DEEP OPERATOR COPY ASSIGNMENT ===" << std::endl;

    // std::cout << "Sam idea : " << sam.getIdea(1) << std::endl;
    // Dog ebouvy;
    // ebouvy = sam;
    // std::cout << "Copy assigment operator used from sam to ebouvy ;" << std::endl;
    // std::cout << "Sam idea : " << sam.getIdea(1) << std::endl;
    // std::cout << "ebouvy idea : " << ebouvy.getIdea(1) << std::endl;
    // ebouvy.setIdea(1, "Audi A3");
    // std::cout << "Just changed ebouvy's idea" << std::endl;
    // std::cout << "Sam idea : " << sam.getIdea(1) << std::endl;
    // std::cout << "ebouvy idea : " << ebouvy.getIdea(1) << std::endl;

    std::cout << "\n=== FIN DES TESTS ===" << std::endl;

    return 0;
}
