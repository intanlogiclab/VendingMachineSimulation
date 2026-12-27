
// Drink.h
//
// The specification file for the class Drink.

#ifndef DRINK_H
#define DRINK_H
#include<string>

class Drink
{
	private :
		std::string name;
		int quantity;
		double unitPrice;
  
    public : 
	    Drink();
	    Drink( std::string, int, double );
	    std::string getDrinkName();
	    int getQuantity();
	    double getUnitPrice();
	    void deductItem();
};

#endif

// End of Drink.h
