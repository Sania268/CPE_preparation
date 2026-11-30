
#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

int main() {

    // 1. Declare variables
    long long x;
    string line;

    // 2. Read input until EOF
    while (cin >> x) {

        // 3. Read the next line containing the coefficients
        // The first getline consumes the leftover newline
        getline(cin, line);

        // The second getline reads the actual coefficient line
        getline(cin, line);

        // 4. Convert the coefficient line into individual numbers
        stringstream ss(line);

        // Create a vector to store all coefficients
        vector<long long> coeff;

        long long c;

        // Read each coefficient and add it to the vector
        while (ss >> c) {
            coeff.push_back(c);
        }

        // 5. Determine the highest power of the polynomial
        int n = coeff.size() - 1;

        // 6. Initialize the result
        long long result = 0;

        // 7. Calculate the derivative using Horner's method
        for (int i = 0; i < n; i++) {

            // Multiply the previous result by x
            // Then add the current derivative coefficient
            result = result * x + coeff[i] * (n - i);
        }

        // 8. Print the final result
        cout << result << endl;
    }

    return 0;
}
