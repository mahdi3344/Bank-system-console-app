#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include"clsClientListScreen.h"
#include"clsUpdateClientScreen.h"
#include"clsAddNewClientScreen.h"
#include"clsFindClientScreen.h" ;
#include"clsDeleteClientScreen.h";

#include"clsMainScreen.h"
using namespace std; 

class clsWihtdrawScreen :public clsScreen
{


private:




	static void _PrintClient(clsBankClient Client) {

		cout << "\n             Client Card:";
		cout << "\n___________________________________________\n";
		cout << "           That is by Mahdi_Abdellatif               " << endl;
		cout << "\n___________________________________________";
		cout << "\nFirstName   : " << Client.FirstName;
		cout << "\nLastName    : " << Client.LastName;
		cout << "\nFullName    :" << Client.FullName();
		cout << "\nEmail       : " << Client.Email;
		cout << "\nPhone       : " << Client.Phone;
		cout << "\nAccount Number : " << Client.AccountNumber();
		cout << "\nPassword    : " << Client.PinCode;
		cout << "\nBalance     : " << Client.AccountBalance;
		cout << "\n___________________________________________\n";
		cout << "\n___________________________________________\n";



	}


	static double  _ReadWithdrawAmount() {

		double Amount;
		cout << "Please, enter the Amount" << endl;
		Amount = clsInputValidate::ReadDblNumber();

		return Amount;



	}


public:

	static void ShowWihtdrawScreen() {

		DrawScreenHeader("\t Wihtdraw Screen ");

		string AccountNumber;
		cout << "\nPlease, Enter The Account Number" << endl;
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber)) {

			cout << "\nPlease, Try Again... This Account Number is A Exist!" << endl;
			cout << "\nPlease, Enter The Account Number" << endl;
			AccountNumber = clsInputValidate::ReadString();
		}

		clsBankClient Client = clsBankClient::Find(AccountNumber);

		_PrintClient(Client);
		double Amount = _ReadWithdrawAmount();

		char answer = 'y';
		


		cout << "Are you sure that You want to Wihtdraw [" << Amount << "] ?" << endl;
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {


			if (Client.Withdraw(Amount)) {

				cout << "The Procces has been Successfully :-)" << endl;

				cout << "Your Balance now is " << Client.AccountBalance << endl;

			}
			else {

				cout << "Failed Operation " << endl;
				cout << "The entered Amount is : " << Amount << endl;
				cout << "Your Balance in the System is : " << Client.AccountBalance << endl;

			}


		}
		else {

			cout << "The operation has been Cancelled " << endl;

		}


	}
};

