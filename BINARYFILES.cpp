// Write a C++ program to write and read time in/from binary file using fstream.
#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

class TimeVal {
    int hh, mm, ss;
    char ampm[3];
public:
    void setData(int h, int m, int s, const char* half) {
        hh = h; mm = m; ss = s;
        strcpy(ampm, half);
    }
    void showData() {
        cout << "Time: " << setfill('0') << setw(2) << hh << ":"
             << setw(2) << mm << ":" << setw(2) << ss << " " << ampm << endl;
    }
};

int main() {
    TimeVal writeObj, readObj;
    int hh, mm, ss;
    char ampm[3];

    cout << "Enter Hours: "; cin >> hh;
    cout << "Enter Minutes: "; cin >> mm;
    cout << "Enter Seconds: "; cin >> ss;
    cout << "Enter am/pm: "; cin >> ampm;

    writeObj.setData(hh, mm, ss, ampm);
    ofstream outFile("TimeFile", ios::binary);
    outFile.write((char*)&writeObj, sizeof(TimeVal));
    outFile.close();

    ifstream inFile("TimeFile", ios::binary);
    inFile.read((char*)&readObj, sizeof(TimeVal));
    readObj.showData();
    inFile.close();
    return 0;
}