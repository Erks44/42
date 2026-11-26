#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    std::cout << "\n=== TEST 1 : INSTANCIATION ===" << std::endl;

    Dog dog;
    Cat cat;

    dog.makeSound();
    cat.makeSound();

    std::cout << "\n=== TEST 2 : POLYMORPHISME ===" << std::endl;

    Animal* a = new Dog();
    Animal* b = new Cat();

    a->makeSound();
    b->makeSound();

    std::cout << "\n=== TEST 3 : DESTRUCTION ===" << std::endl;

    delete a;
    delete b;

    std::cout << "\n=== TEST 4 : CLASSE ABSTRAITE ===" << std::endl;

    // Animal animal;
    // Animal* c = new Animal();

    return (0);
}
