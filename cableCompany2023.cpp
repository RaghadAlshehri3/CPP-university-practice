/* **********This CPP Program is written by Sana Al Azwari****************/

#include<iostream>
#include<cmath>
#include<iomanip>


using namespace std;

const double RES_BILL_PROCESS = 4.50;
const double RES_SERVICE_FEE = 20.50;
const double RES_PREMIUM_CHANNEL = 7.50;

const double BUS_BILL_PROCESS = 15.00;
const double BUS_SERVICE_FEE = 75.00;
const double BUS_ADD_SERVICE_FEE = 5.00;
const double BUS_PREMIUM_CHANNEL = 50.00;


int main()
{
	
	//declaration of variables
	int accountNumber;
	char customerType;
	int numOfPremiumChannels;
	int numOfBasicConnections;
	double billAmount = 0.00;
	int totalServiceFee;
	
	
	cout<<fixed<< showpoint;
	cout<<setprecision(2);
	
	cout<< "Please enter your account number: ";
	cin>>accountNumber;
	
	cout<<"Please enter your customer code R or r for residential and B or b for bussiness: ";
	cin>>customerType;
	
	if(customerType == 'R' || customerType == 'r')
	{
		cout<<"Please enter the number of channels: ";
		cin>>numOfPremiumChannels;
		
		billAmount = RES_BILL_PROCESS + RES_SERVICE_FEE + numOfPremiumChannels * RES_PREMIUM_CHANNEL;
	}
	else if(customerType == 'B' || customerType == 'b')
	{
		cout<<"Please enter the number of channels: ";
		cin>>numOfPremiumChannels;
		
		cout<<"Please enter the number of connections: ";
		cin>>numOfBasicConnections;
		
		if(numOfBasicConnections<=10)
			totalServiceFee = BUS_SERVICE_FEE;
		else
			totalServiceFee = BUS_SERVICE_FEE + ((numOfBasicConnections -10) * BUS_ADD_SERVICE_FEE);			
		
		
		billAmount = BUS_BILL_PROCESS + totalServiceFee + BUS_PREMIUM_CHANNEL * numOfPremiumChannels; 
		
	}
	
	else
	{
		cout << "invalid customer code!"<< endl;
		return 0;
	}
		
		
	
	cout<<"----------------------------------------------------"<<endl;
	cout<< "Customer Account Number: " << accountNumber << endl;
	cout<<"Bill Amount: $ " << billAmount;
	
	
	
	return 0;
}
