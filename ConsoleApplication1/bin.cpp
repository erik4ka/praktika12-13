#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int n, key, d = 10, comparisons = 0;
    cout << "Enter array size: ";
    cin >> n;
    cout << "Enter key to search: ";
    cin >> key;

    vector<int> a(n);
    srand(time(0));

    a[0] = rand() % d;
    for (int i = 1; i < n; i++) {
        a[i] = a[i - 1] + (rand() % d);
    }

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    int L = 0, R = n - 1;
    int index = -1;

    while (L <= R) {
        int m = (L + R) / 2;
        comparisons++;

        if (a[m] == key) {
            index = m;
            break;
        }
        else if (a[m] < key)
            L = m + 1;
        else
            R = m - 1;
    }

    if (index != -1)
        cout << "Found at index: " << index << endl;
    else
        cout << "Not found\n";

    cout << "Comparisons: " << comparisons << endl;
    return 0;
}
