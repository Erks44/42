#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
	for(int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
	std::cout << "Brain copy constructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	if(this != &other)
	{
		for(int i = 0; i < 100; i++)
			this->ideas[i] = other.ideas[i];
	}
	return(*this);
}

Brain::~Brain()
{
	std::cout << "Brain destructor called" << std::endl;
}

// void Brain::setIdea(int i, std::string idea)
// {
// 	if(i >= 0 && i < 100)
// 		this->ideas[i] = idea;
// }

// std::string& Brain::getIdea(int i)
// {
// 	return(this->ideas[i]);
// }