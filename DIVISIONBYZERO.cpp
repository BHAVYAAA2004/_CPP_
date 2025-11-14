// Write a C++ program to demonstrate usage of try, catch and throw to handle division by zero exception.
#include <iostream>
using namespace std;

int divide(int a, int b) {
    if (b == 0)
        throw "Division by zero error";
    return a / b;
}

int main() {
    int x, y;
    cout << "Enter numerator and denominator: ";
    cin >> x >> y;
    try {
        cout << "Result: " << divide(x, y);
    } catch (const char* msg) {
        cout << msg;
    }
    return 0;
}