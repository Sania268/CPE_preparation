
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// Compare frequencies and ASCII values
bool compare(pair<int, int> a, pair<int, int> b) {

    if (a.second != b.second) {
        return a.second < b.second;
    }

    return a.first > b.first;
}

int main() {

    string line;
    bool firstCase = true;

    // Read until the end of input
    while (getline(cin, line)) {

        int frequency[128] = {};

        // Count each character
        for (int i = 0; i < line.length(); i++) {
            frequency[(int)line[i]]++;
        }

        // Store ASCII values and frequencies
        vector<pair<int, int>> result;

        for (int i = 0; i < 128; i++) {
            if (frequency[i] > 0) {
                result.push_back(make_pair(i, frequency[i]));
            }
        }

        // Sort according to the problem rules
        sort(result.begin(), result.end(), compare);

        // Separate test cases with a blank line
        if (!firstCase) {
            cout << endl;
        }

        firstCase = false;

        // Print the results
        for (int i = 0; i < result.size(); i++) {
            cout << result[i].first << " "
                 << result[i].second << endl;
        }
    }

    return 0;
}
