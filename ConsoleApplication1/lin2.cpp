#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int n, key, comparisons = 0;
    cout << "Enter array size: ";
    cin >> n;
    cout << "Enter key to search: ";
    cin >> key;

    vector<int> a(n + 1);
    srand(time(0));

    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
        cout << a[i] << " ";
    }
    cout << endl;

    a[n] = key;  // barrier

    int i = 0;
    while (a[i] != key) {
        comparisons++;
        i++;
    }

    if (i < n)
        cout << "Found at index: " << i << endl;
    else
        cout << "Not found\n";

    cout << "Comparisons: " << comparisons << endl;
    return 0;
}
