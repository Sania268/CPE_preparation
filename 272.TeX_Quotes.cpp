
#include <iostream>
#include <string>
using namespace std;

int main() {

    // Declare variables
    string s;
    bool opening = true;

    // Read each line until EOF
    while (getline(cin, s)) {

        // Iterate through each character
        for (int i = 0; i < s.size(); i++) {

            // Check for quotation marks
            if (s[i] == '"') {

                if (opening) {
                    cout << "``";
                }
                else {
                    cout << "''";
                }

                // Change the Boolean state
                opening = !opening;
            }
            else {
                // Print other characters unchanged
                cout << s[i];
            }
        }

        // Move to the next line
        cout << endl;
    }

    return 0;
}
