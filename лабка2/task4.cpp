#include <iostream> 
using namespace std;

int main() {
    int d;
    cout << "Enter a three-digit number d: ";
    cin >> d;

    int lastDigit = d % 10;
    int doubled = lastDigit * 2;

    cout << endl << "Last digit: " << lastDigit;
    cout << endl << "Double digit: " << doubled; 
    return 0;
}