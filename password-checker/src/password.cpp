#include <iostream>
#include <cctype>
#include <vector>
#include <string>
#include <fstream>
#include "password.hpp"
using namespace std;

//opens common words file and checks if there in your passwords 
bool check_common(string *password){
    string word;
    ifstream file("data/most_common.txt"); //opens common words file
    if (!file)
    {
        cout << "Could not open file" << endl;
        return true;
    }
    while (file >> word)//reads the file line by line 
    {
        if (word == *password)
            return false;
    }
    return true;
}
//checks the length of the password
bool check_len(string *password){
    if (password->length() < 8)
        return false;
    else
        return true;
}
//checks passwrod score 5 to 1
string password_strength(string *password){
    int score = 0;
    //I used bool so you can only get one point max for every check
    bool special_check = false;
    bool num_check = false;
    bool upper_check = false;
    bool lower_check = false;

    vector<char> special = {
    '!', '@', '#', '$', '%', '^', '&', '*',
    '(', ')', '-', '_', '+', '=',
    '[', ']', '{', '}', '\\', '|',
    ';', ':', '\'', '"', ',', '.', '<', '>',
    '/', '?', '`', '~'
    };
    vector<char> num = {
        '0', '1', '2', '3', '4', '5', '6', '7',
        '8', '9'
    };
    //nested loop to check all the differnt cases 
    for (int i=0; i<password->size(); i++)
    {
        for (int j=0; j<special.size() && !special_check; j++)
        {
            if ((*password)[i] == special[j])
            {
                score ++;
                special_check = true;
                break;
            }
        }
        for (int j=0; j<num.size() && !num_check; j++)
        {
            if ((*password)[i] == num[j])
            {
                score ++;
                num_check = true;
                break;
            }
        }
        if (islower((*password)[i]) && !lower_check)
        {
            score ++;
            lower_check = true;
        }
        else if (isupper((*password)[i]) && !upper_check)
        {
            score ++;
            upper_check = true;
        }

    }
    cout << "===================================" << endl;
    //checks what is missing on your password 
    if (!special_check)
        cout << "Add a specail Char to make stronger" << endl;
    if (!num_check)
        cout << "Add a number to make stronger" << endl;
    if (!lower_check)
        cout << "Add a lower case to make stronger" << endl;
    if (!upper_check)
        cout << "Add a upper case to make stronger" << endl;
    if ((*password).length() > 10)
    {
        score ++;
    }
    else
        cout << "Make longer for a stronger password" << endl;

    //calls calc_strength to see what the number score means 
    return(calc_strength(score));
    
}

string calc_strength(int score){
    cout << "===================================" << endl;
    //using switch to trenaslate what your number score means 
    switch (score)
    {
    case 1:
    case 2:
        return "Password Strength: Weak";
        
    case 3:
        return "Password Strength: Ok";
        
    case 4:
        return "Password Strength: Strong";

    case 5:
        return "Password Strength: Excellent";
    
    default:
        return "Password Strength: Error";
        
    }

}
