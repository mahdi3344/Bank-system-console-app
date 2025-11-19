#pragma 

#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include <iomanip>





class clsCurrencyExchangeList:protected clsScreen
{

    private:



        static void PrintCurrencyRecordLine(clsCurrency Currency)
        {

            cout << setw(30) << left << "" << "| " << setw(30) << left << Currency.Country();
            cout << "| " << setw(30) << left << Currency.CurrencyName();
            cout << "| " << setw(20) << left << Currency.CurrencyCode();
            cout << "| " << setw(10) << left << Currency.Rate();
           
        }

    public:


        static void ShowCurrencyExchangeList()
        {


            vector <clsCurrency> vCurrency = clsCurrency::GetCurrenciesList();
            string Title = "\t  Currency Exchange Screen";
            string SubTitle = "\t    (" + to_string(vCurrency.size()) + ") Client(s).";

            DrawScreenHeader(Title, SubTitle);


            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;

            cout << setw(30) << left << "" << "| " << left << setw(15) << "Accout Number";
            cout << "| " << left << setw(30) << "Country";
            cout << "| " << left << setw(30) << "Currency Name ";
            cout << "| " << left << setw(20) << "Corrency Code";
            cout << "| " << left << setw(20) << "Rate(1$)";
            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;

            if (vCurrency.size() == 0)
                cout << "\t\t\t\tNo Currency Available In the System!";
            else

                for (clsCurrency Currency : vCurrency)
                {

                    PrintCurrencyRecordLine(Currency);
                    cout << endl;
                }

            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;

        }








};

