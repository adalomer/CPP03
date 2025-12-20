#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->Hit_Point = 100;
	this->Energy_Point = 50;
	this->Attack_Damage = 20;
	std::cout << "ScavTrap " << this->name << " is created!" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &obj) : ClapTrap(obj)
{
	std::cout << "ScavTrap Copy constructor called" << std::endl;
	*this = obj;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &obj)
{
	std::cout << "ScavTrap Assignation operator called" << std::endl;
	if (this != &obj)
	{
		this->name = obj.name;
		this->Hit_Point = obj.Hit_Point;
		this->Energy_Point = obj.Energy_Point;
		this->Attack_Damage = obj.Attack_Damage;
	}
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << this->name << " is destroyed!" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (this->Energy_Point <= 0)
	{
		std::cout << "ScavTrap " << this->name << " has no energy points left to attack!" << std::endl;
		return;
	}
	if (this->Hit_Point <= 0)
	{
		std::cout << "ScavTrap " << this->name << " has no hit points left to attack!" << std::endl;
		return;
	}
	this->Energy_Point -= 1;
	std::cout << "ScavTrap " << this->name << " attacks " << target << ", causing " << this->Attack_Damage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->name << " is now in Gate keeper mode!" << std::endl;
}
