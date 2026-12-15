#ifndef	WEAPON_HPP
# define	WEAPON_HPP

# include <string>

class Weapon
{
private:
	std::string	_type;

public:
	Weapon(const std::string& type);
	void	setType(const std::string& value);
	const std::string&	getType(void) const;
	~Weapon();
};

#endif
