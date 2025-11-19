#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include"clsClientListScreen.h"
#include"clsUpdateClientScreen.h"
#include"clsAddNewClientScreen.h"
#include"clsFindClientScreen.h" ;
#include"clsDeleteClientScreen.h";
#include"clsScreen.h"
#include"clsMainScreen.h"
using namespace std;

class clsDepositScreen :public clsScreen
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


	static double _ReadDepositAmount  () {

		double Amount;
		cout << "Please, enter the Amount" << endl;
		Amount = clsInputValidate::ReadDblNumber();

		return Amount;



	}


public:

	static void ShowDepositScreen() {

		DrawScreenHeader("\t Withdraw Screen ");

		string AccountNumber;
		cout << "\nPlease, Enter The Account Number" << endl;
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber)) {

			cout << "\nPlease, Try Again... This Account Number is Already Exist!" << endl;
			cout << "\nPlease, Enter The Account Number" << endl;
			AccountNumber = clsInputValidate::ReadString();
		}

		clsBankClient Client = clsBankClient::Find(AccountNumber);

		_PrintClient(Client);
		double Amount = _ReadDepositAmount();

		char answer = 'y';
		cout << "Are you sure that You want to Deposit [" << Amount << "] ?" << endl;
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {

			Client.Deposit(Amount);

			cout << "The Procces has been Successfully :-)" << endl;

		}
		else {

			cout << "The operation has been Cancelled " << endl;

		}





	}
};

