#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
    hit_points = 100;
    energy = 100;
    attacks_damage = 30;
    std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    hit_points = 100;
    energy = 100;
    attacks_damage = 30;
    std::cout << "FragTrap " << name << " created OP" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << name << " destroyed ca craint" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if(this != &other)
        ClapTrap::operator=(other);
    return(*this);
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << name << " asks for a high-five!" << std::endl;
}
