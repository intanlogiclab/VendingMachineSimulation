
// VendingMachine.h
//
// Contains functions prototypes used inside main.cpp

#include "Drink.h"
#include "CashRegister.h"

void displaySelections();
void getChoiceNumber( int& choiceNo );
void sellDrink( Drink& drink, CashRegister& cashRegister );
void collectPayment(Drink& drink, CashRegister& cashRegister, double& paidAmount );
void dispenseDrink( Drink& drink, CashRegister& cashRegister, const double& paidAmount );

// End of VendingMachine.h
