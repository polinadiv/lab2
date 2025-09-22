#include <iostream>
#include <cmath>
using namespace std;

int main () {
    double x, y;
    cout << "Enter x: ";
    cin >> x;
    
    y = pow(x, 3) - 4 * pow(x, 2) - 5 * x + 9 + cos(x);

    cout << endl << "x = " << x;
    cout << endl << "y = " << y;
    return 0;
}