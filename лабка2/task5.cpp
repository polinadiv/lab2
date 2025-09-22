#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;

    double V = a * b * c;
    double S = 2 * (a*b + a*c + b*c);

    cout << endl << "Volume (V): " << V;
    cout << endl << "Surface area (S): " << S;
    return 0;
}