#include <iostream>
using namespace std;

int main (){
    int number1, number2, number3;

    cout << "Please enter a number : ";
    cin >> number1;
    cout << "Please enter a number : ";
    cin >> number2;
    cout << "Please enter a number : ";
    cin >> number3;
    if( number1 > 0 && number2 > 0 > 0 && number3 > 0){
        cout << number1 <<"  -  " << number2 <<"  -  "<< number3;
    }
    else
      cout << "At least one number is negative.";

    return 0;
}

