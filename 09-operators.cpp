// Topic: operators
// This file has mistakes ON PURPOSE. Can you fix all 5?
//
// Expected output:
// 10 % 3 = 1
// x after ++ = 6
// x after += 10 = 16
// Is 5 equal to 5? 1
// Is 5 not equal to 3? 1
// 2 + 3 * 4 = 14
// (2 + 3) * 4 = 20

#include <iostream>
using namespace std;

int main() {
    int x = 5;

    cout << "10 % 3 = " << 10 / 3 << endl;

    x+;
    cout << "x after ++ = " << x << endl;

    x =+ 10;
    cout << "x after += 10 = " << x << endl;

    cout << "Is 5 equal to 5? " << (5 = 5) << endl;
    cout << "Is 5 not equal to 3? " << (5 != 3) << endl;

    cout << "2 + 3 * 4 = " << 2 + 3 * 4 << endl;
    cout << "(2 + 3) * 4 = " << 2 + 3 * 4 << endl;
    return 0;
}
