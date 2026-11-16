
#include "DiamondTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "\n=== CONSTRUCTEUR AVEC NOM ===" << std::endl;
    DiamondTrap a("Alpha");
    a.whoAmI();

    std::cout << "\n=== ATTAQUE SCAVTRAP ===" << std::endl;
    a.attack("Enemy");

    std::cout << "\n=== CAPACITES HERITEES ===" << std::endl;
    a.guardGate();
    a.highFivesGuys();

    std::cout << "\n=== DEGATS ET REPARATION ===" << std::endl;
    a.takeDamage(40);
    a.beRepaired(20);

    std::cout << "\n=== CONSTRUCTEUR DE COPIE ===" << std::endl;
    DiamondTrap b(a);
    b.whoAmI();
    b.attack("Target");

    std::cout << "\n=== OPERATEUR D'AFFECTATION ===" << std::endl;
    DiamondTrap c("Charlie");
    c = a;
    c.whoAmI();

    std::cout << "\n=== AUTO-AFFECTATION ===" << std::endl;
    DiamondTrap& ref = c;
    c = ref;
    c.whoAmI();

    std::cout << "\n=== CONSTRUCTEUR PAR DEFAUT ===" << std::endl;
    DiamondTrap d;
    d.whoAmI();

    std::cout << "\n=== TEST ENERGIE (50 ATTAQUES) ===" << std::endl;
    DiamondTrap e("EnergyTest");
    for (int i = 0; i < 51; i++)
        e.attack("Dummy");

    std::cout << "\n=== TEST POINTS DE VIE ===" << std::endl;
    DiamondTrap f("HealthTest");
    f.takeDamage(100);
    f.attack("Enemy");
    f.beRepaired(10);

    std::cout << "\n=== DESTRUCTION ===" << std::endl;
    return 0;
}
