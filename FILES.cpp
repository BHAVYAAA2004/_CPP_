// Write a C++ program to create a text file, write text, and read it back.
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string fileName;
    char message[40], ch;

    cout << "Enter file name: ";
    cin >> fileName;
    cin.ignore();

    ofstream fout(fileName.c_str());
    if (fout.fail()) {
        cout << "Failed to create file.\n";
        return 1;
    }

    cout << "Enter a message: ";
    cin.getline(message, 40);
    fout << message << endl;
    fout.close();

    ifstream fin(fileName.c_str());
    cout << "File contents:\n";
    while (fin.get(ch))
        cout << ch;
    fin.close();
    return 0;
}