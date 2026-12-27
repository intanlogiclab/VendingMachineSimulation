
// The header file, CashRegister.h
// This file contains the definition of CashRegister class.

#ifndef CASHREGISTER_H
#define CASHREGISTER_H

class CashRegister
{
	private :
		double cashInBox;
	
	public :
		// The constructor that initializes the value of cashInBox.
        CashRegister( double );
        
        // The mutator function that updates the value of cashInBox
        // by the received amount during a purchase.
        void updateBalance( double );
        
        // The accessor function that returns the value of the current
        // value of cashInBox.
        double getCurrentBalance() const;
};

#endif

// End of CashRegister.h
