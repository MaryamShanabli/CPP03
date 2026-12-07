#include "ScavTrap.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "=== Construction chaining ===" << std::endl;
	ScavTrap	serena("Serena");

	std::cout << std::endl << "=== ScavTrap abilities ===" << std::endl;
	serena.attack("a target");
	serena.guardGate();
	serena.takeDamage(30);
	serena.beRepaired(10);

	std::cout << std::endl << "=== Hit point exhaustion ===" << std::endl;
	ScavTrap	weak("Weak");
	weak.takeDamage(100);
	weak.attack("a target");
	weak.beRepaired(5);

	std::cout << std::endl << "=== Copy and assignment ===" << std::endl;
	ScavTrap	copy(serena);
	copy.guardGate();
	ScavTrap	assigned("Assigned");
	assigned = serena;
	assigned.attack("a target");

	std::cout << std::endl << "=== Default construction ===" << std::endl;
	ScavTrap	defaultTrap;
	defaultTrap.guardGate();

	std::cout << std::endl << "=== Destruction chaining ===" << std::endl;
	return (0);
}
