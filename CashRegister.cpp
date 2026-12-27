

// The implementation file of the class of CashRegister, CashRegister.cpp

#include "CashRegister.h"

// The constructor that initializes the value of cashInBox
CashRegister::CashRegister( double initialCash )
{
	cashInBox = initialCash;
}
        
// The mutator function that updates the value of cashInBox
// by receivedAmount during a purchase.
void CashRegister::updateBalance( double receivedCash )
{
	cashInBox += receivedCash;
}
        
// The accessor function that returns the value of the current
// value of cashInBox
double CashRegister::getCurrentBalance() const
{
	return cashInBox;
}

// End of CashRegister.cpp