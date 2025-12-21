#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	std::cout << "=== Test 1: Creating ClapTrap ===" << std::endl;
	ClapTrap clap("Godfather");

	std::cout << "\n=== Test 2: Creating ScavTrap (Construction Chain) ===" << std::endl;
	ScavTrap scav("Terminator");

	std::cout << "\n=== Test 3: Creating FragTrap (Construction Chain) ===" << std::endl;
	FragTrap frag("Destroyer");

	std::cout << "\n=== Test 4: FragTrap Stats ===" << std::endl;
	std::cout << "Name: " << frag.getName() << std::endl;
	std::cout << "Hit Points: " << frag.getHitPoint() << std::endl;
	std::cout << "Energy Points: " << frag.getEnergyPoint() << std::endl;
	std::cout << "Attack Damage: " << frag.getAttackDamage() << std::endl;

	std::cout << "\n=== Test 5: Comparing Attacks ===" << std::endl;
	std::cout << "ClapTrap: ";
	clap.attack("Target");
	std::cout << "ScavTrap: ";
	scav.attack("Target");
	std::cout << "FragTrap: ";
	frag.attack("Target");

	std::cout << "\n=== Test 6: FragTrap Special Ability ===" << std::endl;
	frag.highFivesGuys();

	std::cout << "\n=== Test 7: ScavTrap Special Ability ===" << std::endl;
	scav.guardGate();

	std::cout << "\n=== Test 8: FragTrap Combat ===" << std::endl;
	frag.takeDamage(40);
	std::cout << "Remaining Hit Points: " << frag.getHitPoint() << std::endl;
	frag.beRepaired(20);
	std::cout << "Hit Points after repair: " << frag.getHitPoint() << std::endl;

	std::cout << "\n=== Test 9: Multiple FragTraps ===" << std::endl;
	FragTrap frag2("Berserker");
	frag2.highFivesGuys();
	frag2.attack("Enemy");

	std::cout << "\n=== Test 10: All Special Abilities ===" << std::endl;
	scav.guardGate();
	frag.highFivesGuys();
	frag2.highFivesGuys();

	std::cout << "\n=== Test 11: Destructors (Destruction Chain) ===" << std::endl;
	return 0;
}