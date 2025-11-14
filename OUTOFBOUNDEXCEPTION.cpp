// Write a C++ program function which handles array out-of-bounds exception using C++.
#include <iostream>
using namespace std;

void readArray(int a[], int n) {
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; ++i)
        cin >> a[i];
}

void displayArray(int a[], int n) {
    cout << "Array contents:\n";
    for (int i = 0; i < n; ++i)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    int arr[6], n;
    cout << "Enter number of elements: ";
    cin >> n;
    try {
        if (n > 6)
            throw "Array out-of-bounds exception";
        readArray(arr, n);
        displayArray(arr, n);
    } catch (const char* msg) {
        cout << msg << ". Please enter <= 6 elements.\n";
    }
    return 0;
}