#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(std::string _name) : _name(_name)
{

}

Zombie::~Zombie()
{
	std::cout << _name << " is destroyed" << std::endl;
}

void	Zombie::announce(void) const
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
