#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Fungsi untuk menghitung jarak antara dua titik
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Fungsi untuk menghitung jari-jari lingkaran
double radius(double xCenter, double yCenter, double xPoint, double yPoint) {
    return distance(xCenter, yCenter, xPoint, yPoint);
}

// Fungsi untuk menghitung keliling lingkaran
double circumference(double r) {
    const double pi = 3.1416;
    return 2 * pi * r;
}

// Fungsi untuk menghitung luas lingkaran
double area(double r) {
    const double pi = 3.1416;
    return pi * pow(r, 2);
}

int main() {
    double xCenter, yCenter, xPoint, yPoint;

    cout << "Masukkan koordinat pusat lingkaran (x1 y1): ";
    cin >> xCenter >> yCenter;
    cout << "Masukkan koordinat titik pada lingkaran (x2 y2): ";
    cin >> xPoint >> yPoint;

    double r = radius(xCenter, yCenter, xPoint, yPoint);
    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);

    cout << "\n=== Hasil Perhitungan ===" << endl;
    cout << setprecision(4); 
    cout << "Jari-jari (r)     : " << r << endl;
    cout << "Diameter (d)      : " << d << endl;
    cout << "Keliling (C)      : " << c << endl;
    cout << "Luas (A)          : " << a << endl;

    return 0;
}
