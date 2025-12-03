#include <iostream>
using namespace std;

int main() {
    int a;

    cout << "donner la valeur de a: ";
    cin >> a;

    cout << "decalage à gauche a<<1: " << (a << 1) << endl;
    cout << "decalage à droite a>>1: " << (a >> 1) << endl;
    cout << "Et bit à bit avec 5 (a&5): " << (a & 5) << endl;
    cout << "Ou bit à bit avec 5 (a|5): " << (a | 5) << endl; 
    cout << "XOR bit à bit avec 5 (a^5): " << (a ^ 5) << endl; 

    return 0;
}