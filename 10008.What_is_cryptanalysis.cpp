#include <iomanip>
#include <iostream>
#include <cctype>
#include <cstring>

#define len 5000

using namespace std;

int main() {
    int n, length, i, j, t;
    char msg[len];

    char alp[27] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int num[27] = {};

    cin >> n;
    cin.ignore();

    // Count the frequency of each letter
    for (i = 0; i < n; i++) {
        cin.getline(msg, len);
        length = strlen(msg);

        for (j = 0; j < length; j++) {
            if (isalpha(msg[j])) {
                num[toupper(msg[j]) - 'A']++;
            }
        }
    }

    // Sort frequencies from highest to lowest
    for (i = 0; i < 26; i++) {
        for (j = 0; j < 25; j++) {
            if (num[j] < num[j + 1]) {
                t = num[j];
                num[j] = num[j + 1];
                num[j + 1] = t;

                t = alp[j];
                alp[j] = alp[j + 1];
                alp[j + 1] = t;
            }
        }
    }

    // Print letters that appeared
    for (j = 0; j < 26; j++) {
        if (num[j] > 0) {
            cout << alp[j] << " " << num[j] << endl;
        }
    }

    return 0;
}
