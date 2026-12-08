
#include <iostream>
using namespace std;

int main () {
    
    // Generate fibonacci numbers
    int fib[40] = {0, 1};
    for (int i = 2; i < 40; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    
    // Test cases
    int T;
    cin >> T;
    
    while (T--) {
        int N;
        cin >> N;
        
        cout << N << " = ";
        
        bool started = false;
        // greedy algorithm
        for (int i = 39; i >= 2; i--) {
            if (N >= fib[i]) {
                cout << "1";
                N -= fib[i];
                
                started = true;
            }
            else if (started) {
                cout << "0";
            }
        }
        
        cout << " (fib)" << endl;
    }
    return 0;
}
