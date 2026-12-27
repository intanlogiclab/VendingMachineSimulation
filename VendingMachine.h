

// Header file VendingMachine.h
// This file contains the functions prototypes of every function that is used
// inside the main program.

#include "Drink.h"
#include "CashRegister.h"

void displaySelections();
void getChoiceNumber( int& choiceNo );
void sellDrink( Drink& drink, CashRegister& cashRegister );
void collectPayment(Drink& drink, CashRegister& cashRegister, double& paidAmount );
void dispenseDrink( Drink& drink, CashRegister& cashRegister, const double& paidAmount );
void updateInventory( Drink& drink, CashRegister& cashRegister );

// End of VendingMachine.h