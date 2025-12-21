#ifndef CLAPTRAP_HPP
#define	CLAPTRAP_HPP
#include <iostream>

class ClapTrap
{
protected:
	std::string name;
	int Hit_Point;
	int Energy_Point;
	int Attack_Damage;
public:
	ClapTrap(std::string name);
	ClapTrap &operator=(const ClapTrap &obj);
	ClapTrap(const ClapTrap &obj);
	~ClapTrap();
	void setName(std::string str);
	std::string getName() const;
	int getHitPoint() const;
	int getEnergyPoint() const;
	int getAttackDamage() const;
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};


#endif
