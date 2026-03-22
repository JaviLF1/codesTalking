

#include "Order.h"
#include <fstream>
#include <iostream>

std::ofstream Order::orderFile("orderFile.txt", std::ios::app);
int Order::numOfOrder = 0;


Order::Order(int numOfElement, int numberInList) {

	numOfOrder++;
	
	orderFile << numOfOrder << "," << numOfElement << ',' << numberInList << std::endl;



}