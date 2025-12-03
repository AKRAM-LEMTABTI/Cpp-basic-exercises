#include <iostream>
using namespace std;

int main (){
    int number1, number2;

    cout << "Please enter the first number : ";
    cin >> number1;
    cout << "Please enter the first number : ";
    cin >> number2;

    cout << "the sum between the two numbers : " << number1 + number2;
    cout << "the difference between the two numbers : " << number1 - number2;
    cout << "the multiplication between the two numbers : " << number1 * number2;
    cout << "the rest between the two numbers : " << number1 % number2;

    return 0;

}