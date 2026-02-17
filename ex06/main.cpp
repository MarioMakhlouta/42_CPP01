#include "Harl.hpp"
#include <iostream>

int main(int argc, char* argv[])
{
	if (argc != 2)
	{
		std::cerr << "Usage: " << argv[0] << " <LEVEL>" << std::endl;
		return 1;
	}

	std::string level = argv[1];
	Harl harl;

	int filterLevel = -1;
	if (level == "DEBUG")
		filterLevel = 0;
	else if (level == "INFO")
		filterLevel = 1;
	else if (level == "WARNING")
		filterLevel = 2;
	else if (level == "ERROR")
		filterLevel = 3;

	switch (filterLevel)
	{
		case 0:
			harl.complain("DEBUG");
			/* fall through */
		case 1:
			harl.complain("INFO");
			/* fall through */
		case 2:
			harl.complain("WARNING");
			/* fall through */
		case 3:
			harl.complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break;
	}

	return 0;
}
