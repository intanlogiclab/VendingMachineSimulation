
/*
	Name: Vending Machine Versi Intan Suraya
	Copyright: 
	Author: Intan Suraya ( adapted from DS Malik's program - Shelly Candy Machine )
	Date: 22/12/26 12:46 ( siap tulis code & debugged sampai nak nangis @ 4.52PM )
	Description: Idk why am I so obsessed with vending machine programming ^^
	             Dah hampir 1 jam aku menaip code ( Without planning on papers huhu ), 
				 now aku nak pergi berak. 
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
	// Drink's objects declaration
	Drink icedMilo( "Iced Milo", 1, 4.50 );
	Drink milkTea( "Milk Tea", 2, 4.00 );
	Drink signatureCoco( "Signature Coco", 0, 9.90 );
	Drink bangbangChocolate( "Bang Bang Chocolate", 4, 10.90 );
	
	// CashRegister's object declaration
	CashRegister cashBox( 250.00 );
	
	displaySelections();	
			
	int selectionNumber;
	getChoiceNumber( selectionNumber );
	
	switch( selectionNumber )
	{
		case 1 :
           sellDrink( icedMilo, cashBox );
           updateInventory( icedMilo, cashBox );
		   break;
	    
	    case 2 :
    	   sellDrink( milkTea, cashBox );
           updateInventory( milkTea, cashBox );
 	       break;
 		
		case 3 :
           sellDrink( signatureCoco, cashBox );
           updateInventory( signatureCoco, cashBox );
		   break;
	    
	    case 4 :
    	   sellDrink( bangbangChocolate, cashBox );
           updateInventory( bangbangChocolate, cashBox );
 	       break; 
 		
		 case 5 : 
            cout<<endl<<" Thank you & see you again..."<<endl;
		    break;	 
	}
		
	return 0;
}

// End of main.cpp