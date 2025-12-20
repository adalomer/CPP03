#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	std::cout << "=== Test 1: Creating ClapTrap ===" << std::endl;
	ClapTrap clap1("Godfather");

	std::cout << "\n=== Test 2: Creating ScavTrap (Construction Chain) ===" << std::endl;
	ScavTrap scav1("Terminator");

	std::cout << "\n=== Test 3: ScavTrap Stats ===" << std::endl;
	std::cout << "Name: " << scav1.getName() << std::endl;
	std::cout << "Hit Points: " << scav1.getHitPoint() << std::endl;
	std::cout << "Energy Points: " << scav1.getEnergyPoint() << std::endl;
	std::cout << "Attack Damage: " << scav1.getAttackDamage() << std::endl;

	std::cout << "\n=== Test 4: ClapTrap Attack ===" << std::endl;
	clap1.attack("Enemy");

	std::cout << "\n=== Test 5: ScavTrap Attack (Different Message) ===" << std::endl;
	scav1.attack("Enemy");

	std::cout << "\n=== Test 6: ScavTrap Special Ability ===" << std::endl;
	scav1.guardGate();

	std::cout << "\n=== Test 7: ScavTrap Take Damage ===" << std::endl;
	scav1.takeDamage(30);
	std::cout << "Remaining Hit Points: " << scav1.getHitPoint() << std::endl;

	std::cout << "\n=== Test 8: ScavTrap Be Repaired ===" << std::endl;
	scav1.beRepaired(20);
	std::cout << "Hit Points after repair: " << scav1.getHitPoint() << std::endl;

	std::cout << "\n=== Test 9: Multiple ScavTraps ===" << std::endl;
	ScavTrap scav2("Guardian");
	scav2.guardGate();
	scav2.attack("Intruder");

	std::cout << "\n=== Test 10: Destructors (Destruction Chain) ===" << std::endl;
	return 0;
}