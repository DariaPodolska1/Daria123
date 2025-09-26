#include "myLibrary.h"


void setCar(Car& c, int len, int clr, int vol, int poww, int diam, string col, string box) {
    c.length = len;
    c.clearance = clr;
    c.engineVolume = vol;
    c.poww = poww;
    c.wheelDiameter = diam;
    c.color = col;
    c.gearbox = box;
}

void print(const Car& c) {
    cout << "Довжина: " << c.length << ", Кліренс: " << c.clearance << ", Обʼєм двигуна: " << c.engineVolume << ", Потужність: " << c.poww << ", Діаметр коліс: " << c.wheelDiameter << ", Колір: " << c.color << ", Коробка передач: " << c.gearbox << endl;
}

void car(Car cars[], int n) {
    int choice;
    cout << "\nПошук:\n";
    cout << "1. Довжина\n2. Кліренс\n3. Обʼєм двигуна\n4. Потужність\n5. Діаметр коліс\n6. Колір\n7. Коробка передач\n";
    cout << "Ваш вибір: ";
    cin >> choice;

    if (choice >= 1 && choice <= 5) {
        double value;
        cout << "Введіть число: ";
        cin >> value;
        for (int i = 0; i < n; i++) {
            if ((choice == 1 && cars[i].length == value) || (choice == 2 && cars[i].clearance == value) || (choice == 3 && cars[i].engineVolume == value) || (choice == 4 && cars[i].poww == value) || (choice == 5 && cars[i].wheelDiameter == value)) {
                print(cars[i]);
            }
        }
    }
    else if (choice == 6) {
        string value;
        cout << "Введіть колір: ";
        cin >> value;
        for (int i = 0; i < n; i++) {
            if (cars[i].color == value) {
                print(cars[i]);
            }
        }
    }
    else if (choice == 7) {
        string value;
        cout << "Введіть тип коробки передач: ";
        cin >> value;
        for (int i = 0; i < n; i++) {
            if (cars[i].gearbox == value) {
                print(cars[i]);
            }
        }
    }
    else {
        cout << "Erorr!\n";
    }
}
