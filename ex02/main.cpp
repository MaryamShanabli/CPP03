#include "FragTrap.hpp"
# include "ScavTrap.hpp"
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

	std::cout << std::endl << "--- no hit points ---" << std::endl;
	omar.takeDamage(100);
	omar.attack("Khalid");
	omar.beRepaired(1);
	omar.takeDamage(1);

	std::cout << std::endl << "--- copy constructor ---" << std::endl;
	FragTrap	jana("Jana");
	FragTrap	copy(jana);
	copy.highFivesGuys();
	copy.attack("Omar");

	std::cout << std::endl << "--- assignment ---" << std::endl;
	FragTrap	assigned("Khalid");
	assigned = jana;
	assigned.highFivesGuys();
	assigned.attack("Omar");

	std::cout << std::endl << "--- default constructor ---" << std::endl;
	FragTrap	defaultTrap;
	defaultTrap.highFivesGuys();

	std::cout << std::endl << "--- ScavTrap regression ---" << std::endl;
	ScavTrap	khalid("Khalid");
	khalid.guardGate();
	khalid.attack("Omar");

	std::cout << std::endl << "--- destructors ---" << std::endl;
	return (0);
}
