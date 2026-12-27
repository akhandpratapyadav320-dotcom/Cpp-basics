// Topic: arrays
// This file has mistakes ON PURPOSE. Can you fix all 5?
//
// Expected output:
// First: 10
// Last: 50
// Sum = 150
// Largest = 50

#include <iostream>
using namespace std;

int main() {
    int numbers[5] = (10, 20, 30, 40, 50);

    cout << "First: " << numbers[1] << endl;
    cout << "Last: " << numbers[5] << endl;

    int sum = 0;
    for (int i = 0; i <= 5; i++) {
        sum += numbers[i];
    }
    cout << "Sum = " << sum << endl;

    int largest = 0;
    for (int i = 0; i < 5; i++) {
        if (numbers[i] < largest) {
            largest = numbers[i];
        }
    }
    cout << "Largest = " << largest << endl;
    return 0;
}
