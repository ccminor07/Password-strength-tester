/*
Password Strength Checker
Check README for more info about program

Updated By: Canyon Minor
Date: 12-8-26
CSCI 111 - Foundations of Computer Science

Algorithm steps:
   1. Take user input
   2. Check if password is rejected
   3.test for password strength 
   4.translate points into string
   5.Output strength and what the user should do to make pawwsord stronger
   6.ask user if they want to enter a new password
*/
#include <iostream>
#include <vector>
#include <string>
#include "password.hpp"
using namespace std;

int main(){
    string *password = new string; //creating a pointer for password
    string next; //var that checks if you want to enter a new password
    while (true)
    {
        while (true) //loop to make sure that your password passes the 2 cases
        {
            cout << "Enter password: ";
            cin >> *password;
            if (!check_common(password))//checks if any of the common words are in you password
            {
                cout << "Try again \nYour current password is too common" << endl;
                continue;
            }
            else if (!check_len(password))//checks that your password is long engogh 
            {
                cout << "Try again \nYour password is not long engogh" << endl;
                continue;
            }
            else
                break;
        }
        cout << password_strength(password)<< "\n===================================" << endl; //checks the strength of your password
        
        cout << "Do you want to enter a password (yes or no): " << endl;
        cin >> next;
        if (next == "yes" || next == "y")
            continue;
        else
            break;
    }
    delete password;
    return 0;
}