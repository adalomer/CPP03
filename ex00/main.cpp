#include "ClapTrap.hpp"

int main()
{
	std::cout << "=== Test 1: Creating ClapTraps ===" << std::endl;
	ClapTrap clap1("Godfather");
	ClapTrap clap2("Terminator");

	std::cout << "\n=== Test 2: Basic Stats ===" << std::endl;
	std::cout << "Name: " << clap1.getName() << std::endl;
	std::cout << "Hit Points: " << clap1.getHitPoint() << std::endl;
	std::cout << "Energy Points: " << clap1.getEnergyPoint() << std::endl;
	std::cout << "Attack Damage: " << clap1.getAttackDamage() << std::endl;

	std::cout << "\n=== Test 3: Attack ===" << std::endl;
	clap1.attack("Terminator");
	clap1.attack("Enemy");

	std::cout << "\n=== Test 4: Take Damage ===" << std::endl;
	clap2.takeDamage(5);
	std::cout << "Remaining Hit Points: " << clap2.getHitPoint() << std::endl;

	std::cout << "\n=== Test 5: Be Repaired ===" << std::endl;
	clap2.beRepaired(3);
	std::cout << "Hit Points after repair: " << clap2.getHitPoint() << std::endl;

	std::cout << "\n=== Test 6: Energy Depletion ===" << std::endl;
	ClapTrap clap3("Exhausted");
	for (int i = 0; i < 11; i++)
	{
		std::cout << "Action " << i + 1 << ": ";
		clap3.attack("Target");
	}

	std::cout << "\n=== Test 7: Hit Points Depletion ===" << std::endl;
	ClapTrap clap4("Vulnerable");
	clap4.takeDamage(10);
	clap4.attack("Target");
	clap4.beRepaired(5);

	std::cout << "\n=== Test 8: Destructors ===" << std::endl;
	return 0;
}