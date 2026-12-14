#include "FragTrap.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "--- constructor ---" << std::endl;
	FragTrap	omar("Omar");

	std::cout << std::endl << "--- attack ---" << std::endl;
	omar.attack("Khalid");

	std::cout << std::endl << "--- special ability ---" << std::endl;
	omar.highFivesGuys();

	std::cout << std::endl << "--- damage ---" << std::endl;
	omar.takeDamage(30);

	std::cout << std::endl << "--- repair ---" << std::endl;
	omar.beRepaired(10);

	std::cout << std::endl << "--- destructors ---" << std::endl;
	return (0);
}
