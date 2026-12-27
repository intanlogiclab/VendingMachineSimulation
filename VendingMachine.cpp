

// Implementation file, VendingMachine.cpp
// This file contains the functions definitions of every function that is used
// inside the main program.

#include <iostream>
#include <iomanip>
#include <string>
#include "VendingMachine.h"
#include "Drink.h"
#include "CashRegister.h"
using namespace std;

void displaySelections()
{
	cout<<" Welcome to Chillin' Vending Machine! "<<endl<<endl;
	
	cout<<" 1 Iced Milo           RM5.00"<<endl
	    <<" 2 Milk Tea            RM4.00"<<endl
	    <<" 3 Signature Coco      RM9.90"<<endl
	    <<" 4 Bang Bang Chocolate RM10.90"<<endl
	    <<" 5 EXIT "<<endl<<endl;
}

void getChoiceNumber( int& choiceNo )
{
	do
	{
		cout<<" Enter your choice (1-5) : ";
	    cin>>choiceNo;
	    
	    if( choiceNo<1 || choiceNo>5 )
	     cout<<" Oops! We couldn't find "<<choiceNo<<" in our menu."<<endl<<endl;
		      
	}while( choiceNo<1 || choiceNo>5 );
}

void sellDrink( Drink& drink, CashRegister& cashRegister )
{	
	if( drink.getQuantity() == 0 )
	 cout<<endl<<" Oops! "<<drink.getDrinkName()<<" is currently out of stock."<<endl;
    
    else
    {
    	cout<<endl<<" Yummy, you selected "<<drink.getDrinkName()<<"!"<<endl;
    	
    	double receivedAmount;
    	collectPayment( drink, cashRegister, receivedAmount ); 	
    }
}

void collectPayment( Drink& drink, CashRegister& cashRegister, double& paidAmount )
{	
	cout<<" Please insert RM "<<fixed<<setprecision(2)<<drink.getUnitPrice()<<" : ";
	cin>>paidAmount;
	
	// If paidAmount tak cukup semasa first payment, kita minta customer
	// untuk cukupkan bayaran ^^
	if( paidAmount < drink.getUnitPrice() )
	{
		double remainingAmount = drink.getUnitPrice() - paidAmount;
        double paidAmount2;
        
        cout<<endl
		    <<" Oops! We only received RM "<<fixed<<setprecision(2)<<paidAmount<<endl
            <<" Please insert another RM "<<fixed<<setprecision(2)<<remainingAmount
			<<" to get your drink : ";
        cin>>paidAmount2;
        
        paidAmount = paidAmount + paidAmount2;        
         
        // Kalau customer dah bayar dua kali, tapi paidAmount masih tak cukup,
	    // then kita return balik duit kepada customer huhu
	    // ( bukan malas nak layan ye ^^ )
        if( paidAmount < drink.getUnitPrice() )
        {
        	cout<<endl
        	    <<" Uh oh, insufficient amount received..."<<endl
       		    <<" Please take back your money ( RM "<<fixed<<setprecision(2)<<paidAmount<<" )"<<endl;        	
		}
    }
    
    if( paidAmount >= drink.getUnitPrice() )
    {
    	cout<<endl
		    <<" Payment successful!"<<endl
    	    <<" Your "<<drink.getDrinkName()<<" is ready! ^^"<<endl;
	    
	    if( paidAmount > drink.getUnitPrice() )
	    {
    	   double balance = paidAmount - drink.getUnitPrice();        
           cout<<" Please take your balance : RM "<<fixed<<setprecision(2)<<balance<<endl;
		}
		
		dispenseDrink( drink, cashRegister, paidAmount );  
    }
}

void dispenseDrink( Drink& drink, CashRegister& cashRegister, const double& paidAmount )
{
	drink.deductItem();
	cashRegister.updateBalance( drink.getUnitPrice() ); 
}

void updateInventory( Drink& drink, CashRegister& cashRegister )
{
	int lineLength = 50;
	
	for( int i=0; i<lineLength; i++ )
	 cout<<'-';
    
    cout<<endl<<endl
        <<" Drink name : "<<drink.getDrinkName()<<endl
        <<" Latest quantity : "<<drink.getQuantity()<<endl
        <<" Total cash in the cash box : RM "<<fixed<<setprecision(2)<<cashRegister.getCurrentBalance()<<endl;
}

// End of VendingMachine.cpp
