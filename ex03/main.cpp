#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"
#include <iostream>

int	main(void)
{
	{
		Weapon club = Weapon("crude spiked club");
		HumanA bob("Bob", club);
		bob.attack();
		club.setType("some other type of club");
		bob.attack();
	}
	{
		Weapon club = Weapon("crude spiked club");
		HumanB jim("Jim");
		jim.attack();
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type of club");
		jim.attack();
		Weapon firearm = Weapon("revolver");
		jim.setWeapon(firearm);
		jim.attack();
	}
	return 0;
}


/* --- Version test avec les adresses pour changement de pointeur ---*
int	main(void)
{
		Weapon club = Weapon("crude spiked club");
		HumanA bob("Bob", club);
		bob.attack();
		std::cout << &club << std::endl;
		HumanB jim("Jim");
		jim.attack();
		std::cout << &club << std::endl;
		jim.setWeapon(club);
		jim.attack();
		std::cout << &club << std::endl;
		club.setType("some other type of club");
		bob.attack();
		std::cout << &club << std::endl;
		jim.attack();
		std::cout << &club << std::endl;
		Weapon firearm = Weapon("revolver");
		jim.setWeapon(firearm);
		jim.attack();
		std::cout << &firearm << std::endl;

		return 0;
}
*/

