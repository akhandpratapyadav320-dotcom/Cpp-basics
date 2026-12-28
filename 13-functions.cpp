// Topic: functions
// This file has mistakes ON PURPOSE. Can you fix all 4?
//
// Expected output:
// Hello from a function!
// 4 + 6 = 10
// Square of 5 = 25

#include <iostream>
using namespace std;

void greet() {
    cout << "Hello from a function!" << endl;
}

int add(int a, int b) {
    return a + b;
}

int square(int n) {
    return n * n;
}

int main() {
    greet();
    cout << "4 + 6 = " << add(4,6) << endl;
    cout << "Square of 5 = " << square(5) << endl;
    return 0;
}
