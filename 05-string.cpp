// Topic: string (text)
// This file has mistakes ON PURPOSE. Can you fix all 5?
//
// Expected output:
// Full name: Rahul Kumar
// Length: 11
// First letter: R

#include <iostream>
#include <string>
using namespace std;

int main() {
    string first = 'Rahul';
    String last = "Kumar";
    string full = first + last;

    cout << "Full name: " << full << endl;
    cout << "Length: " << full.length << endl;
    cout << "First letter: " << full[1] << endl;
    return 0;
}
