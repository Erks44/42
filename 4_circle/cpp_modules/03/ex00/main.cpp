
#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n=== CONSTRUCTEURS ===" << std::endl;
    ClapTrap a;
    ClapTrap bob("Bob");
    ClapTrap copie(bob);

    std::cout << "\n=== AFFECTATION ===" << std::endl;
    a = bob;
    ClapTrap& ref = a;
    a = ref;

    std::cout << "\n=== ATTAQUES ET ENERGIE ===" << std::endl;
    for (int i = 0; i < 10; i++)
        bob.attack("Enemy");
    bob.attack("Enemy");
    bob.beRepaired(5);

    std::cout << "\n=== DEGATS ET REPARATION ===" << std::endl;
    ClapTrap tank("Tank");
    tank.takeDamage(4);
    tank.beRepaired(2);
    tank.takeDamage(100);
    tank.attack("Enemy");
    tank.beRepaired(5);

    std::cout << "\n=== DESTRUCTION ===" << std::endl;
    return 0;
}
