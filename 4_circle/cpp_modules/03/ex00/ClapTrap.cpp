#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : hit_points(10), energy(10), attacks_damage(0)
{
	std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	this->name = other.name;
	this->hit_points = other.hit_points;
	this->energy = other.energy;
	this->attacks_damage = other.attacks_damage;
	std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) :
		name(name), hit_points(10), energy(10), attacks_damage(0)
{
	std::cout << "ClapTrap " << name << " created" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << name << " destroyed" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	if (this == &other)
    	return (*this);
	this->name = other.name;
	this->hit_points = other.hit_points;
	this->energy = other.energy;
	this->attacks_damage = other.attacks_damage;
	std::cout << "Copy assigment operator called" << std::endl;
	return(*this);
}

void ClapTrap::attack(const std::string& target)
{
	if(this->energy > 0 && this->hit_points > 0)
	{
		this->energy -= 1;
		std::cout << "ClapTrap " << this->name << " attacks " << target << " causing "<< this->attacks_damage << " points of damage!" << std::endl;
	}
	else
		std::cout << "ClapTrap " << this->name << " has no more energy or hit points..." << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if(hit_points > 0 && amount <= static_cast<unsigned int>(hit_points))
	{
		hit_points -= amount;
		std::cout << this->name << " lost " << amount << " points." << std::endl;
	}
	else if(hit_points > 0 && amount > static_cast<unsigned int>(hit_points))
	{
		int tmp = hit_points;
		hit_points -= hit_points;
		std::cout << this->name << " lost " << tmp << " points." << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if(hit_points > 0 && energy >= 1)
	{
		hit_points += amount;
		energy -= 1;
		std::cout << this->name << " gained " << amount << " points." << std::endl;
	}
	else
		std::cout << "ClapTrap " << this->name << " has no more energy or hit points..." << std::endl;
}
