// Topic: int and double division
// This file has mistakes ON PURPOSE. Can you fix all 4?
//
// Expected output:
// 2 = 2
// 2.0 = 2.0
// 4 / 2 = 2
// 4 / 2.0 = 2.0
// 4.0 / 2 = 2.0
// 5 / 2 = 2
// 5 / 2.0 = 2.5
// 5.0 / 2 = 2.5

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // shows decimal (double) values with 1 digit after the point
    cout << fixed << setprecision(1);

    cout << "2 = " << 2 << endl;
    cout << "2.0 = " << 2 << endl;
    cout << "4 / 2 = " << 4 / 2 << endl;
    cout << "4 / 2.0 = " << 4 / 2 << endl;
    cout << "4.0 / 2 = " << 4.0 / 2 << endl
    cout << "5 / 2 = " << 5 / 2 << endl;

    int half = 5 / 2.0;
    cout << "5 / 2.0 = " << half << endl;
    cout << "5.0 / 2 = " << 5.0 / 2 << endl;
    return 0;
}
