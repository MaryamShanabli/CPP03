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

	std::cout << std::endl << "--- exhaust Maryam's energy ---" << std::endl;
	for (int i = 0; i < 10; ++i)
		maryam.attack("Jana");

	std::cout << std::endl << "--- repair with no energy ---" << std::endl;
	maryam.beRepaired(1);

	std::cout << std::endl << "--- destructors ---" << std::endl;
	return (0);
}
