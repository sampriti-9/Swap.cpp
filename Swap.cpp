#include <iostream>
using namespace std;

int main() {
    const int MAX = 100; // max size
    int n;
    cout << "Enter size of arrays: ";
    cin >> n;

    int a[MAX], b[MAX];

    cout << "Enter elements of array a: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter elements of array b: ";
    for (int i = 0; i < n; i++) cin >> b[i];

    // Swap arrays
    for (int i = 0; i < n; i++) swap(a[i], b[i]);

    // Print arrays
    cout << "a[] = {";
    for (int i = 0; i < n; i++) {
        cout << a[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "}" << endl;

    cout << "b[] = {";
    for (int i = 0; i < n; i++) {
        cout << b[i];
        if (i != n - 1) cout << ", ";
    }
    cout << "}" << endl;

    return 0;
}
