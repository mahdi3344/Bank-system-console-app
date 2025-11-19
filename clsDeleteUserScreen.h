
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

#include"clsUser.h"

using namespace std;
class clsDeleteUserScreen: public clsScreen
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
			cout << "\nUser Name : " << User.UserName();
			cout << "\nPassword    : " << User.Password;
			cout << "\nPermissions     : " << User.Permissions;
			cout << "\n___________________________________________\n";
			cout << "\n___________________________________________\n";



		}


	public:
		static void ShowDeleteUserScreen()
		{

			_DrawScreenHeader("\t Delete User ");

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

			char answer;

			cout << "Are you Sure You want to Delete this User !" << endl;
			cin >> answer;

			if (answer == 'y' || answer == 'Y') {

				if (User.Delete()) {

					cout << "\nThe User Has Been Deleted Successfully " << endl;

				}
				else {

					cout << "\nError in the System....Please try again  later on !" << endl;

				}

			}





		}








	};




