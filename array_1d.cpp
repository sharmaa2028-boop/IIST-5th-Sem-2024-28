#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    if (n <= 0) return 0;

    vector<int> a(n);
    cout << "Enter elements: ";
    for (int &x : a) cin >> x;

    int sum = 0, mx = a[0], mn = a[0];
    for (int x : a) {
        sum += x;
        if (x > mx) mx = x;
        if (x < mn) mn = x;
    }
    cout << "Sum: " << sum << "\nMax: " << mx << "\nMin: " << mn;

    cout << "\nReversed: ";
    for (int i = n - 1; i >= 0; i--) cout << a[i] << " ";
    cout << endl;
    return 0;
}
