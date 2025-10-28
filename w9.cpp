#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2){
    double distance = sqrt(pow(x2-x1, 2) + pow(y2-y1, 2));
    return distance;
}

double radius(double xPusat, double yPusat, double xTitik, double yTitik){
    return distance(xPusat, yPusat, xTitik, yTitik);
}

double circumference(double r){
    const double PI =3.1416;
    return 2 * PI * r;
}

double area(double r){
    const double PI = 3.1416;
    return PI * pow(r, 2);
}
int main(){
    double xPusat,yPusat,xTitik,yTitik;

    cout << "Masukkan koordinat pusat lingkaran (x, y): ";
    cin >> xPusat >> yPusat;
    cout << "Masukkan titik pada lingkaran (x, y): ";
    cin >> xTitik >> yTitik;

    double r = radius (xPusat, yPusat, xTitik, yTitik);
    double d = 2 * r;
    double k = circumference(r);
    double L = area(r);

    cout << "\n----Informasi Lingkaran---- " << endl;
    cout << "Radius         : " << r << endl;
    cout << "Diameter       : " << d << endl;
    cout << "Circumference  : " << k << endl;
    cout << "Area           : " << L << endl;

    return 0;
}
