// Write a C++ program to swap 2 values by writing a function that uses call by reference technique.
#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x, y;
    cout << "Enter 1st number: ";
    cin >> x;
    cout << "Enter 2nd number: ";
    cin >> y;
    cout << "\nBefore swapping: x=" << x << " y=" << y;
    swap(x, y);
    cout << "\nAfter swapping: x=" << x << " y=" << y;
    return 0;
}