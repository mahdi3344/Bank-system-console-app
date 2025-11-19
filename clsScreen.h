#pragma once

#include <iostream>
#include "clsDate.h"
#include"MahdiGlobal.h"
#include"clsUser.h"
using namespace std;

class clsScreen
{
public:
    // رسم رأس الشاشة
    static void DrawScreenHeader(const string& Title, const string& SubTitle = "")
    {
        // طباعة رأس الشاشة
        cout << "\t\t\t\t\t______________________________________" << endl;
        cout << "\n\t\t\t\t\t  " << Title;

        if (!SubTitle.empty()) {
            cout << "\n\t\t\t\t\t  " << SubTitle;
        }

        cout << "\n\t\t\t\t\t______________________________________\n\n";
        cout << "\t\t\t\t========================================" << endl;
        cout << "\t\t\t\tCreated by Mahdi_Abdellatif" << endl;
        cout << "\t\t\t\t========================================" << endl;

        // طباعة اسم المستخدم الحالي وتاريخ اليوم
        cout << "\t\t\t\tUser: " <<CurrentUser.UserName<< endl;
        cout << "\t\t\t\tDate: " << clsDate::DateToString(clsDate()) << endl;

        cout << "\t\t\t\t========================================" << endl;
    }

    // التحقق من صلاحيات الوصول
    static bool CheckRightPermissions(clsUser::enPermissions Permissions)
    {
        if (!CurrentUser.CheckAccessPermission(Permissions)) {
            cout << "\t\t\t\t\t==========================================" << endl;
            cout << "\t\t\t\t Access is Denied....Contact your Admin" << endl;
            cout << "\t\t\t\t\t==========================================" << endl;
            return false;
        }

        return true;
    }
};
