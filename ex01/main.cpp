#include "ScavTrap.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "--- constructor ---" << std::endl;
	ScavTrap	khalid("Khalid");

	std::cout << std::endl << "--- attack ---" << std::endl;
	khalid.attack("Omar");

	std::cout << std::endl << "--- special ability ---" << std::endl;
	khalid.guardGate();

	std::cout << std::endl << "--- damage ---" << std::endl;
	khalid.takeDamage(30);

	std::cout << std::endl << "--- repair ---" << std::endl;
	khalid.beRepaired(10);

	std::cout << std::endl << "--- no hit points ---" << std::endl;
	khalid.takeDamage(100);
	khalid.attack("Omar");
	khalid.beRepaired(1);
	khalid.takeDamage(1);

	std::cout << std::endl << "--- copy constructor ---" << std::endl;
	ScavTrap	jana("Jana");
	ScavTrap	copy(jana);
	copy.guardGate();
	copy.attack("Omar");

	std::cout << std::endl << "--- assignment ---" << std::endl;
	ScavTrap	omar("Omar");
	omar = jana;
	omar.guardGate();
	omar.attack("Khalid");

	std::cout << std::endl << "--- default constructor ---" << std::endl;
	ScavTrap	defaultTrap;
	defaultTrap.guardGate();

	std::cout << std::endl << "--- destructors ---" << std::endl;
	return (0);
}
