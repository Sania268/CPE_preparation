
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {

    string s1, s2;

    while (getline(cin, s1) && getline(cin, s2)) {

        int count1[26] = {};
        int count2[26] = {};

        // Count letters in the first string
        for (int i = 0; i < s1.length(); i++) {
            count1[s1[i] - 'a']++;
        }

        // Count letters in the second string
        for (int i = 0; i < s2.length(); i++) {
            count2[s2[i] - 'a']++;
        }

        // Find and print common letters
        for (int i = 0; i < 26; i++) {

            int common = min(count1[i], count2[i]);

            for (int j = 0; j < common; j++) {
                cout << char(i + 'a');
            }
        }

        cout << endl;
    }

    return 0;
}

