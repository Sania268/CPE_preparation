#include <iostream>
#include <string>

using namespace std;

int main () {
    int N;
    cin >> N;
    
    while (N--) {
        
      int k, w;
        // k : the number of character positions on the sign
        // w: The number of words in the message
        cin >> k >> w;
        string prev, curr;
        cin >> prev;
        
        int total = k;
        
        for (int i = 0; i <= w; i++) {
            cin >> curr;
            
            int overlap = 0;
            
            for (int j = k; j >= 1; j--) {
                if (prev.substr(k - j) == curr.substr(0,j)) {
                    overlap = j;
                    break;
                }
            }
            
            total += k - overlap;
        }
        cout << total << endl;
    }
       
    return 0;
}
