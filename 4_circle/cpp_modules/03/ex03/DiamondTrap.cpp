#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
{
    hit_points = 100;
    energy = 50;
    attacks_damage = 30;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
        : ClapTrap(other), ScavTrap(other), FragTrap(other)
{
    this->name = other.name;
}

DiamondTrap::DiamondTrap(std::string name)
        : ClapTrap(name + "_clap_name")
{
    this->name = name;
    hit_points = 100;
    energy = 50;
    attacks_damage = 30;
}

DiamondTrap::~DiamondTrap()
{
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
    if(this != &other)
    {
        ClapTrap::operator=(other);
        this->name = other.name;
    }
    return(*this);
}

void DiamondTrap::whoAmI()
{
    std::cout << "Clap name is : " << ClapTrap::name << std::endl;
    std::cout << "Diamond name is " << name << std::endl;
}
