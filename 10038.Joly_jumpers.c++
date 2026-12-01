#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 在這裡撰寫程式碼
  int N;

    while (cin >> N) {

        int numbers[3000];
        bool found[3000] = {false};

        // Read the sequence
        for (int i = 0; i < N; i++) {
            cin >> numbers[i];
        }

        // Calculate the differences
        for (int i = 1; i < N; i++) {

            int difference = abs(numbers[i] - numbers[i - 1]);

            if (difference >= 1 && difference < N) {
                found[difference] = true;
            }
        }

        // Check whether all differences exist
        bool jolly = true;

        for (int i = 1; i < N; i++) {

            if (found[i] == false) {
                jolly = false;
                break;
            }
        }

        // Print the result
        if (jolly) {
            cout << "Jolly" << endl;
        }
        else {
            cout << "Not jolly" << endl;
        }
    }
    return 0;
}
