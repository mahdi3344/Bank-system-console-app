#pragma once


#include"iostream"
#include"clsScreen.h"
#include"clsCurrency.h"




class clsCurrencyCulcalatorScreen:protected clsScreen
{


private:




	static void _PrintCurrency(clsCurrency Currency,string Title) {


		std::cout << "\n               " << Title << "              " << endl;;
		std::cout << "\n___________________________________________\n";
		std::cout << "           Created by Mahdi_Abdellatif\n";
		std::cout << "___________________________________________\n";
		std::cout << "Country    : " << Currency.Country() << std::endl;
		std::cout << "Name       : " << Currency.CurrencyName() << std::endl;
		std::cout << "Code       : " << Currency.CurrencyCode() << std::endl;
		std::cout << "Rate       : " << Currency.Rate() << std::endl;
		std::cout << "___________________________________________\n";




	}




	static clsCurrency GetCurrency(string Title) {

		string code;

		cout << "    " << Title << endl;

		while (!clsCurrency::IsCurrencyExist(code)) {



			std::cout << "Currency is found :-)\n\a";
			code = clsInputValidate::ReadString();

		} 


		clsCurrency currency = clsCurrency::FindByCode(code);
		_PrintCurrency(currency, Title);

		return currency;

	}


	static float ReadAmount() {

		cout << "Please, enter Amount" << endl;
		float Amount;

		Amount = clsInputValidate::ReadFloatNumber();

		return Amount;
	}


	static void ShowCurrencyCalculatorResult(float Amount, clsCurrency CurrencyFrom, clsCurrency CurrencyTo)
	{



		float AmountInUSD = CurrencyFrom.ConveryToUSD(Amount);


		cout << Amount << " " << CurrencyFrom.CurrencyCode() << " = " << AmountInUSD << " " << "USD" << endl;


		if (CurrencyTo.CurrencyCode() == "USD") {


			return;


		}


		cout << Amount << " " << CurrencyFrom.CurrencyCode() << " = " <<CurrencyFrom.ConvertToAntherCurrency(Amount,CurrencyTo) << " " << CurrencyTo.CurrencyCode() << endl;





	}


public :













	static void ShowCurrencyCalculatorScreen() {


		char again='y';

		while (again == 'y' | again == 'Y') {

			system("cls");

			DrawScreenHeader("Currency Caclutor");

		
			clsCurrency CurrencyFrom = GetCurrency("Currency From");

			clsCurrency CurrencyTo = GetCurrency("Currency to");

			float Amount = ReadAmount();


			ShowCurrencyCalculatorResult(Amount, CurrencyFrom, CurrencyTo);









			cout << "Do you want to perform another Calculator" << endl;
			
			cin >> again;


		} 






	}













};

