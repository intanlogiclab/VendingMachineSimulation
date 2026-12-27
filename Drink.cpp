
// The implementation file, Drink.cpp .
// This file contains the respective definitions
// of every member function declared inside the Drink.h .

#include<string>
#include "Drink.h"

// Default constructor
Drink::Drink()
{
	std::string name = " ";
	quantity = 0;
	unitPrice = 0.00;	
}

// Parameterized constructor
Drink::Drink( std::string drinkName, int qty, double uPrice )
{
	name = drinkName;
	quantity = qty;
	unitPrice = uPrice;
}

// Member function that returns the 
// name of a Drink object
std::string Drink::getDrinkName()
{
	return name;
}

// Member function that returns the 
// quantity of a Drink object
int Drink::getQuantity()
{
	return quantity;
}

// Member function that returns the unit
// price of a Drink object
double Drink::getUnitPrice()
{
	return unitPrice;
}

// Member function that deducts the quantity of
// a Drink's object by 1 unit
void Drink::deductItem()
{
	quantity -= 1;
}

// End of Drink.cpp
