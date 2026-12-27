// Topic: long long (big whole numbers)
// This file has mistakes ON PURPOSE. Can you fix all 4?
//
// Expected output:
// Population = 8000000000
// Square = 10000000000
// Total = 5000000005

#include <iostream>
using namespace std;

int main() {
    int population = 8000000000;
    longlong number = 100000;
    int square = number * number;
    long long big = 5000000000;

    cout << "Population = " << population << endl;
    cout << "Square = " << square << endl;
    cout << "Total = " << big + 5 << end;
    return 0;
}
