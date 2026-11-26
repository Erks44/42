#include "Dog.hpp"

Dog::Dog()
{
	this->type = "Dog";
	this->brain = new Brain();
	std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	this->brain = new Brain(*other.brain);
	std::cout << "Dog copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	if(this != &other)
	{
		Animal::operator=(other);
		*this->brain = *other.brain;
	}
	return(*this);
}

Dog::~Dog()
{
	delete this->brain;
	std::cout << "Dog destructor called" << std::endl;
}

void Dog::makeSound(void) const
{
	std::cout << "Waf !" << std::endl;
}

// void Dog::setIdea(int i, std::string idea)
// {
// 	if(i >= 0 && i < 100)
// 		this->brain->setIdea(i, idea);
// }

// std::string& Dog::getIdea(int i)
// {
// 	return(this->brain->getIdea(i));
// }
