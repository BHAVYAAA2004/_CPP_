// Write a C++ program to sort the elements in ascending and descending order.
#include <iostream>
using namespace std;

int main() {
    int num[20], n, temp;
    cout << "Enter the size of Array: ";
    cin >> n;
    cout << "Enter the Array values:\n";
    for (int i = 0; i < n; ++i)
        cin >> num[i];

    // Descending sort
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            if (num[i] < num[j]) {
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }

    cout << "\nNumbers in Descending Order:\n";
    for (int i = 0; i < n; ++i)
        cout << num[i] << " ";

    // Ascending sort
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            if (num[i] < num[j]) {
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }

    cout << "\n\nNumbers in Ascending Order:\n";
    for (int i = 0; i < n; ++i)
        cout << num[i] << " ";

    return 0;
}