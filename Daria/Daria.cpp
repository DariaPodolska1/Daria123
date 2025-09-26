#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <string>
#include <fstream>

using namespace std;

int main()
{
    srand(static_cast<int>(time(0)));
    string str;
    ifstream inFile1("1.txt");
    ofstream outFile2("2.txt");
    int size = 0;
    int col = 0;
    while (getline(inFile1, str)) {
        size++;
    }
    inFile1.close();
    inFile1.open("1.txt");
    string* Arr = new string[size];
    while (getline(inFile1, Arr[col])) {
        col++;
    }
    for (int i = size-1; i >= 0; i--) {
        outFile2 << Arr[i]<< "\n";
        cout << Arr[i] << "\n";
    }

    cout << "Файл перезаписано успішно!";

    return 0;
}


