// Topic: bool (true or false)
// This file has mistakes ON PURPOSE. Can you fix all 4?
//
// Expected output:
// isStudent: true
// hasPassed: false
// Adult: Yes

#include <iostream>
using namespace std;

int main() {
    bool isStudent = True;
    bool hasPassed = "false";
    int age = 20;
    bool isAdult = age < 18;

    cout << "isStudent: " << isStudent << endl;
    cout << "hasPassed: " << hasPassed << endl;

    if (isAdult) {
        cout << "Adult: Yes" << endl;
    } else {
        cout << "Adult: No" << endl;
    }
    return 0;
}
