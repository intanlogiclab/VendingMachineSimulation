
// The header file, Drink.h
// This file contains the definition of Drink class.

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
