#include "FragTrap.hpp"
# include "ScavTrap.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "=== Construction chaining ===" << std::endl;
	FragTrap	frag("Frag");

	std::cout << std::endl << "=== FragTrap abilities ===" << std::endl;
	frag.attack("a target");
	frag.highFivesGuys();
	frag.takeDamage(30);
	frag.beRepaired(10);

	std::cout << std::endl << "=== Hit point exhaustion ===" << std::endl;
	FragTrap	weak("Weak");
	weak.takeDamage(100);
	weak.attack("a target");
	weak.beRepaired(5);

	std::cout << std::endl << "=== Copy and assignment ===" << std::endl;
	FragTrap	copy(frag);
	copy.highFivesGuys();
	FragTrap	assigned("Assigned");
	assigned = frag;
	assigned.attack("a target");

	std::cout << std::endl << "=== Default construction ===" << std::endl;
	FragTrap	defaultTrap;
	defaultTrap.highFivesGuys();

	std::cout << std::endl << "=== Previous exercise still works ===" << std::endl;
	ScavTrap	scav("Scav");
	scav.guardGate();

	std::cout << std::endl << "=== Destruction chaining ===" << std::endl;
	return (0);
}
