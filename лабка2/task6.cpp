#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x1, y1, x2, y2, x3, y3;
    cout << "Enter coordinates of x1: ";
    cin >> x1;
    cout << "Enter coordinates of y1: ";
    cin >> y1;
    cout << "Enter coordinates of x2: ";
    cin >> x2;
    cout << "Enter coordinates of y2: ";
    cin >> y2;
    cout << "Enter coordinates of x3: ";
    cin >> x3;
    cout << "Enter coordinates of y3: ";
    cin >> y3;

    double a = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    double b = sqrt(pow(x3 - x2, 2) + pow(y3 - y2, 2));
    double c = sqrt(pow(x1 - x3, 2) + pow(y1 - y3, 2));

    double P = a + b + c;
    double p = P / 2;
    double S = sqrt(p * (p - a) * (p - b) * (p - c));

    cout << endl << "Perimeter (P): " << P;
    cout << endl << "Area (S): " << S; 
    return 0;
}