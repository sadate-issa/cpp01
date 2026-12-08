#include "Zombie.hpp"

Zombie*	newZombie(std::string name)
{
	Zombie *_name = new Zombie(name);
	return (_name);
}
