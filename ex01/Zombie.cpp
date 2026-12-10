#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(void) : _name("")
{

}


void	Zombie::setName(const std::string &name)
{
	_name = name;
}

void	Zombie::announce(void) const
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::~Zombie()
{
	std::cout << _name << " is destroyed" << std::endl;
}
