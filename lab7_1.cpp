#include<iostream>

using namespace std;

string password = "";

int main(){
    cout << "Create a password: ";
    cin >> password;
    if (password[0]=='7' and password[1]=='7' and password[2]=='7' and password[3]!='7'){
        cout << "Good password.";
        return 0;
    }
    if (password[0]!='7' and password[1]=='7' and password[2]=='7' and password[3]=='7' and password[4]!='7'){
        cout << "Good password.";
        return 0;
    }
    if (password[1]!='7' and password[2]=='7' and password[3]=='7' and password[4]=='7' and password[5]!='7'){
        cout << "Good password.";
        return 0;
    }
    if (password[2]!='7' and password[3]=='7' and password[4]=='7' and password[5]=='7' and password[6]!='7'){
        cout << "Good password.";
        return 0;
    }
    if (password[3]!='7' and password[4]=='7' and password[5]=='7' and password[6]=='7' and password[7]!='7'){
        cout << "Good password.";
        return 0;
    }
    if (password[4]!='7' and password[5]=='7' and password[6]=='7' and password[7]=='7' and password[8]!='7'){
        cout << "Good password.";
        return 0;
    }
    if (password[5]!='7' and password[6]=='7' and password[7]=='7' and password[8]=='7' and password[9]!='7'){
        cout << "Good password.";
        return 0;
    }
    
    cout << "Bad password.";

  return 0;
}