#include<iostream>
using namespace std;

int input;
int even=0;
int odd=0;

int main(){
    
    while(true){
        cout << "Enter an integer: ";
        cin >> input;
        if(input == 0){
            break;
        }
        if(input%2==0){
            even+=1;
        }
        if(input%2==1){
            odd+=1;
        }
    }

    cout << "#Even numbers = " << even;
    cout << "\n#Odd numbers = " << odd;
    return 0;
}