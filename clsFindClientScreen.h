#pragma once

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







class clsFindClientScreen :public clsScreen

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






public :

	static void ShowFindClientScreen() {


		if (!CheckRightPermissions(clsUser::enPermissions::pFindClient))
		{


			return;

		}

		DrawScreenHeader("\t Find a Client ");

		string AccountNumber;
		cout << "\nPlease, Enter The Account Number" << endl;
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber)) {

			cout << "\nPlease, Try Again... This Account Number is Not Exist!" << endl;
			cout << "\nPlease, Enter The Account Number" << endl;
			AccountNumber = clsInputValidate::ReadString();
		}

		clsBankClient Client = clsBankClient::Find(AccountNumber);



		if (Client.IsEmpty()) {

			cout << "  The Client has been Found     :-)  " << endl;

		}
		else {
			cout << "Error The Client is not Found, PLease try again later on " << endl;
		}

		_PrintClient(Client);


	}



};

