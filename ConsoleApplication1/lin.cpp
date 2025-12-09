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

    vector<int> a(n);
    srand(time(0));

    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
        cout << a[i] << " ";
    }
    cout << endl;

    int index = -1;
    for (int i = 0; i < n; i++) {
        comparisons++;
        if (a[i] == key) {
            index = i;
            break;
        }
    }

    if (index != -1)
        cout << "Found at index: " << index << endl;
    else
        cout << "Not found\n";

    cout << "Comparisons: " << comparisons << endl;
    return 0;
}
