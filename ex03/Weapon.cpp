#include "Weapon.hpp"

Weapon::Weapon(const std::string& type) : _type(type)
{

}

void	Weapon::setType(const std::string& weapon)
{
	_type = weapon;
}

const std::string&	Weapon::getType(void) const
{
	return(_type);
}

Weapon::~Weapon()
{

}
