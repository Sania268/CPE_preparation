#include <iostream>
#include <string>
using namespace std;

// Function to calculate the GCD
int gcd(int a, int b) {
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int main() {

    // Read the number of test cases
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {

        // Read the two binary numbers
        string s1, s2;
        cin >> s1 >> s2;

        // Convert binary to decimal
        int a = stoi(s1, nullptr, 2);
        int b = stoi(s2, nullptr, 2);

        // Check whether they share a common divisor
        cout << "Pair #" << i << ": ";

        if (gcd(a, b) > 1) {
            cout << "All you need is love!" << endl;
        }
        else {
            cout << "Love is not all you need!" << endl;
        }
    }

    return 0;
}
