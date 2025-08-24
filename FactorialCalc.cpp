#include <iostream>
using namespace std;
int main() {
    int user_input;
    long long fact = 1;
    cout << "Factorial Printer" << endl;
    cout << "-----------------------------------------------------------------------" << endl;
    cout << "Enter the value you want to find factorial for: ";
    cin >> user_input;
    cout << "-----------------------------------------------------------------------" << endl;
    if (user_input==0){
        cout<<"Factorial of 0 is 1. This is special case";
    }
    else{
        for (int i = 1; i <= user_input; i++) {
            fact = fact * i;
        }
        cout<<"Factorial of "<< user_input<<" is: "<<fact<<endl;    
    }
    return 0;
}