#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int N;

    // Read the number of students
    while (cin >> N && N != 0) {

        // Store course combinations and their frequencies
        map<vector<int>, int> count;

        int maxFreq = 0;
        int result = 0;

        // Read each student's courses
        for (int i = 0; i < N; i++) {

            vector<int> courses(5);

            for (int j = 0; j < 5; j++) {
                cin >> courses[j];
            }

            // Sort the courses
            sort(courses.begin(), courses.end());

            // Count the combination
            count[courses]++;

            // Find the maximum frequency
            maxFreq = max(maxFreq, count[courses]);
        }

        // Count students in the most popular combinations
        for (auto p : count) {
            if (p.second == maxFreq) {
                result += p.second;
            }
        }

        // Display the result
        cout << result << endl;
    }

    return 0;
}
