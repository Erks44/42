
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n=== CONSTRUCTEURS ===" << std::endl;
    ScavTrap a;
    ScavTrap bob("Bob");
    ScavTrap copie(bob);

    std::cout << "\n=== AFFECTATION ===" << std::endl;
    a = bob;
    ScavTrap& ref = a;
    a = ref;

    std::cout << "\n=== ATTAQUE ===" << std::endl;
    bob.attack("Enemy");

    std::cout << "\n=== CAPACITE SPECIALE ===" << std::endl;
    bob.guardGate();

    std::cout << "\n=== DEGATS ET REPARATION ===" << std::endl;
    bob.takeDamage(40);
    bob.beRepaired(20);
    bob.takeDamage(200);
    bob.attack("Enemy");
    bob.beRepaired(10);

    std::cout << "\n=== ENERGIE ===" << std::endl;
    ScavTrap energyTest("EnergyTest");
    for (int i = 0; i < 50; i++)
        energyTest.attack("Enemy");
    energyTest.attack("Enemy");

    std::cout << "\n=== DESTRUCTION ===" << std::endl;
    return 0;
}
