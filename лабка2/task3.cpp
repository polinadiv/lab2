#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b;
    cout << "Enter leg a: ";
    cin >> a;
    cout << "Enter leg b: ";
    cin >> b;

    double c = sqrt(a * a + b * b);
    double P = a + b + c;

    cout << endl << "Hypotenuse (c): " << c;
    cout << endl << "Perimeter (P): " << P;
    return 0;
}