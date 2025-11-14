// Write a C++ program to demonstrate function overloading for add(int a, int b) and add(double a, double b).
#include <iostream>
using namespace std;

void add(int a, int b) {
    cout << "Sum of integers: " << a + b << endl;
}

void add(double a, double b) {
    cout << "Sum of doubles: " << a + b << endl;
}

int main() {
    add(5, 10);
    add(5.5, 10.5);
    return 0;
}