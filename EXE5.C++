#include <iostream>
using namespace std;

int main (){
    int value;
    int x;
    cout << "please enter a value ";
    cin >> value;
    x = value;
    cout << "the incrementation is : "<< ++value << endl;
    cout << "the decrementation is : "<< --x << endl;

    return 0;
}