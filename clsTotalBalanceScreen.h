#include<iostream>
#include"clsPerson.h"
#include"clsString.h"
#include"clsBankClient.h"
#include"clsMainScreen.h"
#include"clsDate.h"
#include"clsInputValidate.h"
class clsTotalBalanceScreen:public clsScreen
{


private:


	static void _PrintClients(clsBankClient C) {

		cout << "|" << left << setw(30) << C.FullName();

		cout << "|" << left << setw(30) << C.AccountNumber();

		cout << "|" << left << setw(30) << C.AccountBalance << endl;;




	}







public:





	static void ShowTotalBalanceScreen() {


		vector<clsBankClient>vClients = clsBankClient::GetClientsList();

		string sub = to_string( vClients.size());
		string subb = "\t\t The Number of Clients(" + sub + ") ";
		DrawScreenHeader("\tTotal Balance Screen ", sub);


		cout << "|" << left << setw(30) << "Client Name:";

		cout << "|" << left << setw(30) << "Client Account Number:";

		cout << "|" << left << setw(30) << "Client Balance: :" << endl;;
		cout << left << setw(30) << "==================================================================================" << endl;

		double TotalBalance = clsBankClient::GetTotalBalances();

		if (vClients.size() == 0) {
			cout << "There is not Clients Available to show" << endl;

		}
		else {



			for (clsBankClient C : vClients) {


				_PrintClients(C);

			}
			cout << "==========================================================================================  " << endl;
			cout << "\t\t\t\t\t The Total Amount in the Bank  =  [ " << TotalBalance<<" ]";
		}
	
		cout << endl;
		cout << "===========================================================================================" << endl;

	}







};

