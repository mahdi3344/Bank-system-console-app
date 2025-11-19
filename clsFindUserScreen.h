#pragma once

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
#include"clsUser.h"
#include"clsScreen.h"
#include"clsInputValidate.h"

using namespace std;

class clsFindUserScreen:public clsScreen
	{


	private:



		static void _PrintUser(clsUser User) {

			cout << "\n             User Card:";
			cout << "\n___________________________________________\n";
			cout << "           That is by Mahdi_Abdellatif               " << endl;
			cout << "\n___________________________________________";
			cout << "\nFirstName   : " << User.FirstName;
			cout << "\nLastName    : " << User.LastName;
			cout << "\nFullName    :" << User.FullName();
			cout << "\nEmail       : " << User.Email;
			cout << "\nPhone       : " << User.Phone;
			cout << "\nUser Name : " << User.UserName;
			cout << "\nPassword    : " << User.Password;
			cout << "\nPerimssions     : " << User.Permissions;
			cout << "\n___________________________________________\n";
			cout << "\n___________________________________________\n";




		}



	public:

		static void ShowFindUserScreen() {



			DrawScreenHeader("\t User a Client ");


			string UserName;
			cout << "\nPlease, Enter The User Name" << endl;
			UserName = clsInputValidate::ReadString();

			while (!clsUser::IsUserExist(UserName)) {

				cout << "\nPlease, Try Again... This User Name is Not exit !" << endl;
				cout << "\nPlease, Enter The User Name" << endl;
				UserName = clsInputValidate::ReadString();
			}

			clsUser User = clsUser::Find(UserName);
			_PrintUser(User);
			



			if (!User.IsEmpty()) {

				cout << "  The User has been Found     :-)  " << endl;

			}
			else {
				cout << "Error The User is not Found, PLease try again later on " << endl;
			}

		


		}



	};















