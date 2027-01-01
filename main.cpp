
/*
	Name: Vending Machine Simulation
	Copyright: Copyright (c) 2026 Intan Suraya. All rights reserved.
	Author: Intan Suraya ( @intanlogiclab )
	Date Created : 22nd December 2026 
	Last Updated : 27th December 2026
	Description: This program simulates a vending machine that offers four types of drinks. 
	             It displays the available drinks and their respective prices, allowing users
				 to select their preferred drink before proceeding with payment.
				 The program supports only one order per session.
*/

#include <iostream>
#include <iomanip>
#include <string>
#include "VendingMachine.h"
#include "Drink.h"
#include "CashRegister.h"
using namespace std;

int main()
{
	// Drink's objects declarations
	Drink icedChocolate( "Iced Chocolate", 10, 10.00 );
	Drink milkTea( "Milk Tea", 9, 9.00 );
	Drink whiteCoffee( "White Coffee", 8, 8.00 );
	Drink mangoSmoothie( "Mango Smoothie", 7, 7.00 );
	
	// CashRegister's object declaration
	CashRegister cashBox( 250.00 );
	
	displaySelections();	
			
	int selectionNumber;
	getChoiceNumber( selectionNumber );
	
	switch( selectionNumber )
	{
		case 1 :
           sellDrink( icedChocolate, cashBox );
		   break;
	    
	    case 2 :
    	   sellDrink( milkTea, cashBox );
 	       break;
 		
		case 3 :
           sellDrink( whiteCoffee, cashBox );
		   break;
	    
	    case 4 :
    	   sellDrink( mangoSmoothie, cashBox );
 	       break; 
 		
		 case 5 : 
            cout<<endl<<" Thank you & see you again..."<<endl;
		    break;	 
	}
		
	return 0;
}

// End of main.cpp
