#ifndef		ZOMBIE_HPP
# define	ZOMBIE_HPP

# include <string>

class Zombie
{
private:
	std::string	_name;


public:
	Zombie(const std::string	&name);
	void	announce(void) const;
	~Zombie();
};

Zombie*	newZombie(std::string name);
void	randomChump(std::string name);

#endif
