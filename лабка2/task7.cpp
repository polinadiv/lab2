#include <iostream>
using namespace std;

int main() {
    int k;
    cout << "Enter the number of the day in a year (1-135): ";
    cin >> k;

    int dayOfWeek = k % 7;

    switch(dayOfWeek) {
        case 1: cout << "Monday"; break;
        case 2: cout << "Tuesday"; break;
        case 3: cout << "Wednesday"; break;
        case 4: cout << "Thursday"; break;
        case 5: cout << "Friday"; break;
        case 6: cout << "Saturday"; break;
        case 7: cout << "Sunday"; break;
    }
    return 0;
}