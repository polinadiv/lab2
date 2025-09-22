#include <iostream> 
using namespace std;

int main() {
    double a;
    cout << "Enter the length of the cubes edge a:";
    cin >> a;

    double V = a * a * a;
    double S = 6 * a * a;

    cout << endl << "Volume of the cube (V): " << V;
    cout << endl << "Surface area of the cube (S): " << S;
    return 0;
}