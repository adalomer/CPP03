#ifndef CLAPTRAP_HPP
#define	CLAPTRAP_HPP
#include <iostream>

class ClapTrap
{
private:
	std::string name;
	int Hit_Point;
	int Energy_Point;
	int Attack_Damage;
public:
	ClapTrap();
	ClapTrap &operator=(const ClapTrap &obj);
	ClapTrap(const ClapTrap &obj); // eklenmedi
	~ClapTrap();
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};


#endif
