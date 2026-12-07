#include "ClapTrap.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "=== Construction ===" << std::endl;
	ClapTrap	alice("Alice");
	ClapTrap	bob("Bob");

	std::cout << std::endl << "=== Attacks and repairs ===" << std::endl;
	alice.attack("Bob");
	alice.attack("Bob");
	alice.beRepaired(5);
	alice.takeDamage(4);

	std::cout << std::endl << "=== Energy exhaustion ===" << std::endl;
	ClapTrap	tired("Tired");
	for (int i = 0; i < 11; ++i)
		tired.attack("a dummy");

	std::cout << std::endl << "=== Hit point exhaustion ===" << std::endl;
	ClapTrap	weak("Weak");
	weak.takeDamage(10);
	weak.attack("a dummy");
	weak.beRepaired(3);
	weak.takeDamage(1);

	std::cout << std::endl << "=== Copy and assignment ===" << std::endl;
	ClapTrap	copy(alice);
	copy.attack("a dummy");
	ClapTrap	assigned("Assigned");
	assigned = bob;
	assigned.attack("a dummy");

	std::cout << std::endl << "=== Destruction ===" << std::endl;
	return (0);
}
