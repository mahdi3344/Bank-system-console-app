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
#include"clsClientListScreen.h"



class clsDeleteClientScreen:public clsScreen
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
	static void ShowDeleteClientScreen() 
		{


		if (!CheckRightPermissions(clsUser::enPermissions::pDeleteClient))
		{


			return;

		}
		DrawScreenHeader("\t Add New Client ");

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

		char answer ;

		cout << "Are you Sure You want to Delete this Client !" << endl;
		cin >> answer;

		if (answer == 'y' || answer == 'Y') {

			if (Client.Delete()) {

				cout << "\nThe Client Has Been Deleted Successfully " << endl;

			}
			else {

				cout << "\nError in the System....Please try again  later on !" << endl;

			}

		}
		




	}








};

