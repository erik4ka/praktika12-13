#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string T = "tpotptppotptpoapkp";
    string P = "pptpoppptpo";

    int n = T.length();
    int m = P.length();

    vector<int> lps(m, 0);

    for (int i = 1, len = 0; i < m;) {
        if (P[i] == P[len]) {
            lps[i++] = ++len;
        }
        else if (len != 0) {
            len = lps[len - 1];
        }
        else {
            lps[i++] = 0;
        }
    }

    int i = 0, j = 0;
    while (i < n) {
        if (T[i] == P[j]) {
            i++;
            j++;
        }

        if (j == m) {
            cout << "Match at index: " << i - j << endl;
            j = lps[j - 1];
        }
        else if (i < n && T[i] != P[j]) {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    return 0;
}
