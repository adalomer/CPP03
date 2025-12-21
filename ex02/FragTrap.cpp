#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->Hit_Point = 100;
	this->Energy_Point = 100;
	this->Attack_Damage = 30;
	std::cout << "FragTrap " << this->name << " is constructed!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &obj) : ClapTrap(obj)
{
	std::cout << "FragTrap Copy constructor called" << std::endl;
	*this = obj;
}

FragTrap &FragTrap::operator=(const FragTrap &obj)
{
	std::cout << "FragTrap Assignation operator called" << std::endl;
	if (this != &obj)
	{
		this->name = obj.name;
		this->Hit_Point = obj.Hit_Point;
		this->Energy_Point = obj.Energy_Point;
		this->Attack_Damage = obj.Attack_Damage;
	}
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << this->name << " is destructed!" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->name << " requests a positive high five! ✋" << std::endl;
}
