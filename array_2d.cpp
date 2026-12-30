#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r, c;
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    if (r <= 0 || c <= 0) return 0;

    vector<vector<int>> a(r, vector<int>(c));
    cout << "Enter elements: ";
    for (auto &row : a)
        for (int &x : row) cin >> x;

    cout << "Row sums: ";
    for (auto &row : a) {
        int s = 0;
        for (int x : row) s += x;
        cout << s << " ";
    }

    cout << "\nTranspose:\n";
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) cout << a[i][j] << " ";
        cout << "\n";
    }
    return 0;
}
