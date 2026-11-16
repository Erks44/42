#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap() // ici ClapTrap() n'est pas forcement necessaire, comme Scavtrap herite de claptrap, lors du constructeur, claptrap est appelé automatiquement
{
    hit_points = 100;
    energy = 50;
    attacks_damage = 20;
    std::cout << "ScavTrap Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    hit_points = 100;
    energy = 50;
    attacks_damage = 20;
    std::cout << "ScavTrap " << name << " created !" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " destroyed..." << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if(this == &other)
        return(*this);
    ClapTrap::operator=(other);
    return(*this);
}

void ScavTrap::attack(const std::string& target)
{
    if(this->energy > 0 && this->hit_points > 0)
	{
		this->energy -= 1;
		std::cout << "ScavTrap " << this->name << " attacks " << target << " causing "<< this->attacks_damage << " points of damage!" << std::endl;
	}
	else
		std::cout << "ScavTrap " << this->name << " has no more energy or hit points..." << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode" << std::endl;
}
