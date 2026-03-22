
//communicationB

#include <iostream>
#include <fstream>
#include <string>


std::string shownText;



int main()
{

	std::ifstream readOrder("../../communicationA/communicationA/orderFile.txt");


	while (std::getline(readOrder, shownText)) {

		std::cout << shownText << std::endl;







	}







}

