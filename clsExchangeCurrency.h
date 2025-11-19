#pragma once

#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include <iomanip>
#include<string>
#include"clsCurrencyExchangeList.h"
#include"clsCurrencyExchangeFindScreen.h"
#include"clsUpdateRateScreen.h"
#include"clsCurrencyCulcalatorScreen.h"
class clsExchangeCurrency:protected clsScreen
{



    private:
        enum enCurrencyExchangeMenueOptions {
            eList = 1, eFind = 2,
            EUpdateRate = 3, Culc = 4, 
            eShowMainMenue = 5

        };

        static short ReadCurrencyExchangeMenueOption()
        {
            cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
            short Choice = clsInputValidate::ReadIntNumberBetween(1, 5, "Enter Number between 1 to 5? ");
            return Choice;
        }


        static void _ShowCurrencyExchangeListScreen()
        {
           /// cout << "list" << endl;


            clsCurrencyExchangeList::ShowCurrencyExchangeList();


        }

        static void _ShowCurrencyExchangeFindScreen()
        {
          //  cout << "find" << endl;
            clsCurrencyExchangeFindScreen::ShowFindCurrencyScreen();
        }

        static void _ShowCurrencyExchangeCulcScreen()
        {
            



            //cout << "culc will be here for mahdi ahemd mahdi" << endl;

            clsCurrencyCulcalatorScreen::ShowCurrencyCalculatorScreen();



        }


        
        static void _ShowCurrencyExchangeUpdateScreen() {



           // cout << "Update" << endl;


            clsUpdateRateScreen::ShowUpdateRateScreen();



        }
        static void _GoBackToCurrencyExchangeMenue()
        {
            cout << "\n\nPress any key to go back to Currency Exchange Main  Menue...";
            system("pause>0");
            ShowExchangeCurrencyScreen();

        }

        static void _PerformCurrencyExchangeMenueOption(enCurrencyExchangeMenueOptions CurrencyExchange)
        {
            switch (CurrencyExchange)
            {
            case enCurrencyExchangeMenueOptions::eList:
            {
                system("cls");
                _ShowCurrencyExchangeListScreen();
                _GoBackToCurrencyExchangeMenue();
                break;
            }

            case enCurrencyExchangeMenueOptions::eFind:
            {
                system("cls");
                _ShowCurrencyExchangeFindScreen();
                _GoBackToCurrencyExchangeMenue();
                break;
            }


            case enCurrencyExchangeMenueOptions::EUpdateRate:
            {
                system("cls");
                _ShowCurrencyExchangeUpdateScreen();
                _GoBackToCurrencyExchangeMenue();
                break;
            }

            case enCurrencyExchangeMenueOptions::Culc:
            {
                system("cls");
                _ShowCurrencyExchangeCulcScreen();
                _GoBackToCurrencyExchangeMenue();
                break;
            }


            
            case enCurrencyExchangeMenueOptions::eShowMainMenue:
            {

                //do nothing here the main screen will handle it :-) ;

            }
            }


        }



    public:


        static void ShowExchangeCurrencyScreen()
        {

            

            system("cls");
            DrawScreenHeader("\tTransactions Screen");

            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t\t  Currency Exchange Main Screen \n";
            cout << setw(37) << left << "" << "===========================================\n";
            cout << setw(37) << left << "" << "\t[01] Currency List.\n";
            cout << setw(37) << left << "" << "\t[02] Find Currency.\n";
            cout << setw(37) << left << "" << "\t[03] Update Rate.\n";
            cout << setw(37) << left << "" << "\t[04] Currency Caluclator.\n";
            cout << setw(37) << left << "" << "\t[05] Main Menue.\n";
            cout << setw(37) << left << "" << "===========================================\n";

            _PerformCurrencyExchangeMenueOption((enCurrencyExchangeMenueOptions)ReadCurrencyExchangeMenueOption());
        }

    };




