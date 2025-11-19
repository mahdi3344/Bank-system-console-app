#pragma once
#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include "clsBankClient.h"
#include <iomanip>
#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsClientListScreen.h"



class clsUpdateClientScreen :public clsScreen
{

private:

	static void _ReadClientInfo(clsBankClient& Client) {

		cout << "Enter First Name" << endl;
		Client.FirstName = clsInputValidate::ReadString();
		cout << "Enter Last Name" << endl;
		Client.LastName = clsInputValidate::ReadString();
		cout << "Enter The Email" << endl;
		Client.Email = clsInputValidate::ReadString();
		cout << "Enter The Phone" << endl;
		Client.Phone = clsInputValidate::ReadString();
		cout << "Enter The Pincode" << endl;
		Client.PinCode = clsInputValidate::ReadString();
		cout << "Enter The Pincode" << endl;
		Client.AccountBalance = clsInputValidate::ReadFloatNumber();


	}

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


public:
	static void ShowUpdateClientScreen()
	{


		if (!CheckRightPermissions(clsUser::enPermissions::pUpdateClients))
		{


			return;

		}

		DrawScreenHeader("\t Update a Client ");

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

		char answer;

		cout << "Are you Sure You want to Update this Client !" << endl;
		cin >> answer;

		if (answer == 'y' || answer == 'Y') {


			_ReadClientInfo(Client);

			clsBankClient::enSaveResults Results;

			Results = Client.Save();

			switch (Results) {

			case clsBankClient::enSaveResults::svSucceeded: {

				cout << "The New Client Has Been Added Successfully :-)" << endl;
				_PrintClient(Client);
				break;
			}
			case clsBankClient::enSaveResults::svFaildEmptyObject: {

				cout << "The New Client Hasn't Been Added Because The Account was Empty " << endl;
				break;
			}
			case clsBankClient::enSaveResults::svFaildAccountNumberExists: {

				cout << "The New Client Hasn't been Added Because the Account Number is not Exit " << endl;
				break;
			}


			}


		}





	}






};




