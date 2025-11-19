#pragma once
#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include "clsBankClient.h"
#include <iomanip>
#include"clsClientListScreen.h"



class clsAddNewClientScreen:public clsScreen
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
		cout << "\nFirstName   : " <<Client.FirstName;
		cout << "\nLastName    : " <<Client.LastName;
		cout << "\nFullName    :" << Client.FullName();
		cout << "\nEmail       : " <<Client.Email;
		cout << "\nPhone       : " <<Client.Phone;
		cout << "\nAccount Number : " <<Client.AccountNumber();
		cout << "\nPassword    : " <<Client.PinCode;
		cout << "\nBalance     : " <<Client.AccountBalance;
		cout << "\n___________________________________________\n";
		cout << "\n___________________________________________\n";



	}


public:

	static void ShowAddNewClientScreen(){



		if (!CheckRightPermissions(clsUser::enPermissions::pAddNewClient))
		{


			return;

		}
		DrawScreenHeader("\t Add New Client ");

		string AccountNumber;
		cout << "\nPlease, Enter The Account Number" << endl;
		AccountNumber=clsInputValidate::ReadString();

		while (clsBankClient::IsClientExist(AccountNumber)) {

			cout << "\nPlease, Try Again... This Account Number is Already Exist!" << endl;
			cout << "\nPlease, Enter The Account Number" << endl;
			AccountNumber=clsInputValidate::ReadString();
		}

		clsBankClient Client = clsBankClient::GetAddNewClientObject(AccountNumber);

		_ReadClientInfo(Client);

		clsBankClient::enSaveResults Results;
		Results = Client.Save();

		switch (Results) {

		case clsBankClient::enSaveResults::svSucceeded: {

			cout << "The New Client Has Been Added Successfully :-)" << endl;
			_PrintClient(Client);
			break;
		}
		case clsBankClient::enSaveResults::svFaildEmptyObject : {

			cout << "The New Client Hasn't Been Added Because The Account was Empty " << endl;
			break;
		}
		case clsBankClient::enSaveResults::svFaildAccountNumberExists: {

			cout << "The New Client Hasn't been Added Because the Account Number is not Exit " << endl;
			break;
		}


		}

	}





};

