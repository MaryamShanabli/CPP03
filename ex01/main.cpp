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

	std::cout << std::endl << "--- destructors ---" << std::endl;
	return (0);
}
