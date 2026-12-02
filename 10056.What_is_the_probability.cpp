#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main () {
  int T;
  cin >> T;

  while (T--) {

    int N, I;
    double P;

    cin >> N >> P >> I;

    double answer = 0.0;
    // remember pow(base, exponent)
if (P > 0) {
  double numerator = P * pow(1 - P, I - 1);
  double denominator = 1 - pow(1 - P, N);
  answer = numerator / denominator;
}
    cout << fixed << setprecision(4) << answer << endl;
  }
  return 0;
}
