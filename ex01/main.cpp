#include "Zombie.hpp"
#include <iostream>

int	main(void)
{
	int n = 4;

	Zombie *band = zombieHorde(n, "WalkingDead");
	if (band)
	{
		std::cout << "Watch out for zombies!!!" << std::endl;
		for (int i = 0; i < n; i++)
			band[i].announce();
		delete[] band;
	}
	else
		std::cout << "With that number, you can't create any zombies. Well... At least you're safe." << std::endl;

	return 0;
}
