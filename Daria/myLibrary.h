#pragma once
#include<iostream>
#include <string>
using namespace std;
struct Car {
    double length;
    double clearance;
    double engineVolume;
    int poww;
    double wheelDiameter;
    string color;
    string gearbox;
};
void setCar(Car& c, int len, int clr, int vol, int poww, int diam, string col, string box);
void print(const Car& c);
void car(Car cars[], int n);