
#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (num > 0) {
        cout << "The number is positive." << endl;
    }
    else if (num < 0) {
        cout << "The number is negative." << endl;
    }
    else {
        cout << "The number is zero." << endl;
    }

    if (num % 2 == 0) {
        cout << "It is an even number." << endl;
    }
    else {
        cout << "It is an odd number." << endl;
    }

    return 0;
}
