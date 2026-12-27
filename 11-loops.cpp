// Topic: loops (for and while)
// This file has mistakes ON PURPOSE. Can you fix all 5?
//
// Expected output:
// 1 2 3 4 5
// Sum = 15
// 5 4 3 2 1
// 2 4 6 8 10

#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i < 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    int sum;
    for (int i = 1; i <= 5, i++) {
        sum += i;
    }
    cout << "Sum = " << sum << endl;

    int n = 5;
    while (n > 0) {
        cout << n << " ";
        n++;
    }
    cout << endl;

    for (int i = 2; i <= 10; i++) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
