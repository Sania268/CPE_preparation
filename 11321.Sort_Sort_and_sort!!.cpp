#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Global variable accessible by the comparator
int M;

// Custom comparator function
bool compare(int a, int b) {

    // Rule 1: Sort by remainder in ascending order
    if (a % M != b % M) {
        return a % M < b % M;
    }

    // Check whether the numbers are odd
    bool oddA = (a % 2 != 0);
    bool oddB = (b % 2 != 0);

    // Rule 2: Odd numbers come before even numbers
    if (oddA != oddB) {
        return oddA;
    }

    // Rule 3: Odd numbers in descending order
    if (oddA && oddB) {
        return a > b;
    }

    // Rule 4: Even numbers in ascending order
    return a < b;
}

int main() {
    int N;

    // Read input until EOF
    while (cin >> N >> M) {

        // Print N and M
        cout << N << " " << M << endl;

        // Termination condition
        if (N == 0 && M == 0) {
            break;
        }

        // Declare the vector
        vector<int> v(N);

        // Read the numbers
        for (int i = 0; i < N; i++) {
            cin >> v[i];
        }

        // Sort using the custom comparator
        sort(v.begin(), v.end(), compare);

        // Print the sorted numbers
        for (int i = 0; i < N; i++) {
            cout << v[i] << endl;
        }
    }

    return 0;
}
