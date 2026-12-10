#ifndef		ZOMBIE_HPP
# define	ZOMBIE_HPP

# include <string>

class Zombie
{
private:
	std::string	_name;


public:
	Zombie(void);
	void	setName(const std::string &name);
	void	announce(void) const;
	~Zombie();
};

Zombie*	zombieHorde(int N, std::string name);

#endif
