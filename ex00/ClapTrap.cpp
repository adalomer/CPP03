#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name(name), Hit_Point(10), Energy_Point(10), Attack_Damage(0)
{
	std::cout << "ClapTrap " << this->name << " is created!" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->name << " is destroyed!" << std::endl;
}
ClapTrap &ClapTrap::operator=(const ClapTrap &obj)
{
	std::cout << "ClapTrap Assignation operator called" << std::endl;
	if(this != &obj)
	{
		this->name = obj.name;
		this->Hit_Point = obj.Hit_Point;
		this->Energy_Point = obj.Energy_Point;
		this->Attack_Damage = obj.Attack_Damage;
	}
	return (*this);
}
ClapTrap::ClapTrap(const ClapTrap &obj)
{
	std::cout << "ClapTrap Copy constructor called" << std::endl;
	*this = obj;
}
void ClapTrap::attack(const std::string& target)
{
	if (this->Energy_Point <= 0)
	{
		std::cout << "ClapTrap " << this->name << " has no energy points left to attack!" << std::endl;
		return;
	}
	if (this->Hit_Point <= 0)
	{
		std::cout << "ClapTrap " << this->name << " has no hit points left to attack!" << std::endl;
		return;
	}
	this->Energy_Point -= 1;
	std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " << this->Attack_Damage << " points of damage!" << std::endl;
}
void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->Hit_Point <= 0)
	{
		std::cout << "ClapTrap " << this->name << " is already destroyed!" << std::endl;
		return;
	}
	this->Hit_Point -= amount;
	std::cout << "ClapTrap " << this->name << " takes " << amount << " points of damage!" << std::endl;
}
void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->Energy_Point <= 0)
	{
		std::cout << "ClapTrap " << this->name << " has no energy points left to be repaired!" << std::endl;
		return;
	}
	if (this->Hit_Point <= 0)
	{
		std::cout << "ClapTrap " << this->name << " has no hit points left to be repaired!" << std::endl;
		return;
	}
	this->Energy_Point -= 1;
	this->Hit_Point += amount;
	std::cout << "ClapTrap " << this->name << " is repaired for " << amount << " hit points!" << std::endl;
}
void ClapTrap::setName(std::string str)
{
	this->name = str;
}
std::string ClapTrap::getName() const
{
	return (this->name);
}
int ClapTrap::getHitPoint() const
{
	return (this->Hit_Point);
}
int ClapTrap::getEnergyPoint() const
{
	return (this->Energy_Point);
}
int ClapTrap::getAttackDamage() const
{
	return (this->Attack_Damage);
}