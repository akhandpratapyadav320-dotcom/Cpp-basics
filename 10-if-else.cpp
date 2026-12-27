// Topic: if-else (decisions)
// This file has mistakes ON PURPOSE. Can you fix all 4?
//
// Expected output:
// 7 is odd
// Grade: B
// Largest: 25

#include <iostream>
using namespace std;

int main() {
    int number = 7;
    if (number % 2 = 0) {
        cout << number << " is even" << endl;
    } else {
        cout << number << " is odd" << endl;
    }

    int marks = 75;
    If (marks >= 90) {
        cout << "Grade: A" << endl;
    } else if (marks >= 50) {
        cout << "Grade: C" << endl;
    } else if (marks >= 70) {
        cout << "Grade: B" << endl;
    } else {
        cout << "Grade: F" << endl;
    }

    int a = 10;
    int b = 25;
    if (a > b) {
        cout << "Largest: " << b << endl;
    } else {
        cout << "Largest: " << a << endl;
    }
    return 0;
}
