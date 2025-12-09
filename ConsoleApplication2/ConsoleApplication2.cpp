#include <iostream>
#include <string>
using namespace std;

int main() {
    string T = "tpotptppotptpoapkp";
    string P = "pptpoppptpo";
    int q = 11, d = 10;

    int n = T.length();
    int m = P.length();

    int h = 1;
    for (int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    int p = 0, t = 0;

    for (int i = 0; i < m; i++) {
        p = (d * p + P[i]) % q;
        t = (d * t + T[i]) % q;
    }

    for (int i = 0; i <= n - m; i++) {
        if (p == t) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                if (T[i + j] != P[j]) {
                    match = false;
                    break;
                }
            }
            if (match) cout << "Match at index: " << i << endl;
        }

        if (i < n - m) {
            t = (d * (t - T[i] * h) + T[i + m]) % q;
            if (t < 0) t += q;
        }
    }

    return 0;
}
