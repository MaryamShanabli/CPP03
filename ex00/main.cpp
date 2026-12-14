#include "ClapTrap.hpp"
# include <iostream>

int	main(void)
{
	std::cout << "--- constructors ---" << std::endl;
	ClapTrap	maryam("Maryam");
	ClapTrap	jana("Jana");

	std::cout << std::endl << "--- attack ---" << std::endl;
	jana.attack("Maryam");

	std::cout << std::endl << "--- damage ---" << std::endl;
	jana.takeDamage(4);

	std::cout << std::endl << "--- repair ---" << std::endl;
	jana.beRepaired(2);

	std::cout << std::endl << "--- no hit points ---" << std::endl;
	jana.takeDamage(100);
	jana.attack("Maryam");
	jana.beRepaired(1);
	jana.takeDamage(1);

	std::cout << std::endl << "--- energy exhaustion ---" << std::endl;
	for (int i = 0; i < 10; ++i)
		maryam.attack("Jana");
	maryam.attack("Jana");
	maryam.beRepaired(1);

	std::cout << std::endl << "--- copy constructor ---" << std::endl;
	ClapTrap	khalid("Khalid");
	ClapTrap	copy(khalid);
	copy.attack("Jana");

	std::cout << std::endl << "--- assignment ---" << std::endl;
	ClapTrap	omar("Omar");
	omar = khalid;
	omar.attack("Jana");

	std::cout << std::endl << "--- default constructor ---" << std::endl;
	ClapTrap	defaultTrap;
	defaultTrap.attack("Jana");

	std::cout << std::endl << "--- destructors ---" << std::endl;
	return (0);
}
