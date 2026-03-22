#pragma once

#include <fstream>




class Order {

private:

	static int numOfOrder;
	static std::ofstream orderFile;


public:


	Order(int, int);




};