#include<iostream>
#include"clsLogin.h"

using namespace std;


void Welcome() {

	char answer;


	cout << "                                       =========================================" << endl;
	cout << "                                                  Welcome To My Bank Program       " << endl;
	cout << "                                                  Created by Mahdi_Abdellatif     " << endl;

	cout << "                                       =========================================" << endl;
	cout << "                                            Do you want to start the Program   :-)   " ;                    

		cin >> answer;


		if (answer == 'y' | answer == 'Y') {

			while (true) {




				clsLoginScreen::ShowLoginScreen();


			}


		}





		


}


int main() {

	
	system("color 3F");





	Welcome();



	

	
}


























