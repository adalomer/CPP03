#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	this->Hit_Point = 10;
	this->Energy_Point = 10;
	this->Attack_Damage = 0;
}

ClapTrap::~ClapTrap()
{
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
	std::cout << "ClapTrap " << this->name << " attacks " <<std::endl;
	std::cout << target << ", causing " << this->Attack_Damage << "damage!" << std::endl;
	std::cout << "Energy Point before attack: " << this->Energy_Point << std::endl;
	this->Energy_Point -= 1;
	std::cout << "Energy Point after attack: " << this->Energy_Point << std::endl;
}
void ClapTrap::(void takeDamage(unsigned int amount)
{
	std::cout << "ClapTrap " << this->name << " take damage " <<  std::endl;
	this->Hit_Point -= amount;
}