//In Class Problem (11/03/2025): Currency Converter
/*
* Assume:
*	1 USD = 7.25 CNY (Chinese Yuan)
*	1 USD = 18.30 ZAR (South African Rand)
*/
#include <iostream>
#include <iomanip>
using namespace std;

//### FUNCTION DECLARATIONS ###//
float usd_to_cny(float usd);
float usd_to_zar(float usd);

//### MAIN CODE ###//
int main()
{
	int usd_amount;
	int userChoice;

	cout << "How much money will you bring? (USD): $";
	cin >> usd_amount;

	cout << "What currency will you convert it to?\n";
	cout << "[1] Chinese Yuan (CNY)\n";
	cout << "[2] South African Rand (ZAR)\n";
	cout << "======================================\n";
	cout << "Input Choice: "; cin >> userChoice;
	cout << "======================================\n";

	switch (userChoice)
	{
		case 1: //Chinese Yuan (CNY)
		{
			float cny_amount = usd_to_cny(usd_amount);
			cout << fixed << setprecision(2);
			cout << usd_amount << " USD = " << cny_amount << " CNY";
			break;
		}
		case 2: //South African Rand (ZAR)
		{
			float zar_amount = usd_to_zar(usd_amount);
			cout << fixed << setprecision(2);
			cout << usd_amount << " USD = " << zar_amount << " ZAR";
			break;
		}
		default: //Invalid Input
		{
			cout << "Invalid Input";
			break;
		}
	}

	return 0;
}

//### FUNCTION DEFINITIONS ###//
float usd_to_cny(float usd)
{
	//Exchange Rate of USD to CNY: 1 USD = 7.25 CNY

	float conversion = usd * 7.25; 
	return conversion;
}
float usd_to_zar(float usd)
{
	//Exchange Rate of USD to ZAR: 1 USD = 18.30 ZAR

	float conversion = usd * 18.30;
	return conversion;
}

