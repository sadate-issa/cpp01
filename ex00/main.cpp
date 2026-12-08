#include "Zombie.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- heap ---" << std::endl;
	Zombie *zombie1 = newZombie("HZombie");
	zombie1->announce();
	std::cout << "--- avant delete ---" << std::endl;
	delete zombie1;

	std::cout << std::endl << "--- stack ---" << std::endl;
	{
		randomChump("SZombie");
	}

	return 0;
}
