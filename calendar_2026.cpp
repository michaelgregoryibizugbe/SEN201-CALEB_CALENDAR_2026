#include <iostream>
using namespace std;

// Function segment to determine if a year is a leap year
bool isLeapYear(int year) {
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0)
                return true;
            else
                return false;
        } else {
            return true;
        }
    }
    return false;
}

int main() {
    int year = 2026;

    cout << "--- Caleb Calendar of " << year << " ---" << endl;

    // Check leap year status using the function segment
    if (isLeapYear(year)) {
        cout << year << " is a Leap Year." << endl;
    } else {
        cout << year << " is NOT a Leap Year." << endl;
    }

    return 0;
}
