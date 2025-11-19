#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

#include "clsString.h"
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsCurrency.h"

class clsCurrencyExchangeFindScreen : protected clsScreen
{
private:

    static void _PrintCurrency(clsCurrency Currency)
    {
        std::cout << "\n               Currency Information:";
        std::cout << "\n___________________________________________\n";
        std::cout << "           That is by Mahdi_Abdellatif\n";
        std::cout << "___________________________________________\n";
        std::cout << "Country    : " << Currency.Country() << std::endl;
        std::cout << "Name       : " << Currency.CurrencyName() << std::endl;
        std::cout << "Code       : " << Currency.CurrencyCode() << std::endl;
        std::cout << "Rate       : " << Currency.Rate() << std::endl;
        std::cout << "___________________________________________\n";
    }

public:

    static void ShowFindCurrencyScreen()
    {
        DrawScreenHeader("\tFind Currency");

        std::cout << "Do you want to find Currency by\n [1] Code \n [2] Country Name\n";
        short choice = clsInputValidate::ReadIntNumberBetween(1, 2, "Please, enter a number between 1 and 2");

        if (choice == 1)
        {
            std::string code;
            std::cout << "\nPlease, enter the currency code: ";
            code = clsInputValidate::ReadString();

            if (clsCurrency::IsCurrencyExist(code))
            {
                std::cout << "Currency is found :-)\n\a";
                clsCurrency currency = clsCurrency::FindByCode(code);
                _PrintCurrency(currency);
            }
            else
            {
                std::cout << "This code does not exist.\n";
                std::cout << "Do you want to try multiple times? [y/n]: ";
                char answer;
                std::cin >> answer;

                if (answer == 'y' || answer == 'Y')
                {
                    short times;
                    std::cout << "How many times do you want to try? ";
                    times = clsInputValidate::ReadIntNumber("Please enter a number");

                    for (int i = 0; i < times; i++)
                    {
                        std::cout << "\nTry #" << (i + 1) << " - Please enter the code: ";
                        code = clsInputValidate::ReadString();

                        if (clsCurrency::IsCurrencyExist(code))
                        {
                            clsCurrency currency = clsCurrency::FindByCode(code);
                            _PrintCurrency(currency);
                            break;
                        }
                        else
                        {
                            std::cout << "Code not found.\n";
                        }
                    }
                }
            }
        }
        else if (choice == 2)
        {
            std::string country;
            std::cout << "\nPlease, enter the country name: ";
            country = clsInputValidate::ReadString();

            if (clsCurrency::ISCurrencyExistbyCountry(country))
            {
                std::cout << "Currency is found :-)\n\a";
                clsCurrency currency = clsCurrency::FindByCountry(country);
                _PrintCurrency(currency);
            }
            else
            {
                std::cout << "This country does not exist.\n";
                std::cout << "Do you want to try multiple times? [y/n]: ";
                char answer;
                std::cin >> answer;

                if (answer == 'y' || answer == 'Y')
                {
                    short times;
                    std::cout << "How many times do you want to try? ";
                    times = clsInputValidate::ReadIntNumber("Please enter a number");

                    for (int i = 0; i < times; i++)
                    {
                        std::cout << "\nTry #" << (i + 1) << " - Please enter the country name: ";
                        country = clsInputValidate::ReadString();

                        if (clsCurrency::ISCurrencyExistbyCountry(country))
                        {
                            clsCurrency currency = clsCurrency::FindByCountry(country);
                            _PrintCurrency(currency);
                            break;
                        }
                        else
                        {
                            std::cout << "Country not found.\n";
                        }
                    }
                }
            }
        }
    }
};
