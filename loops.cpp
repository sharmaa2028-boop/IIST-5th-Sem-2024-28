#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "for loop: ";
    for (int i = 1; i <= n; i++) cout << i << " ";

    cout << "\nwhile loop (even numbers): ";
    int i = 2;
    while (i <= n) {
        cout << i << " ";
        i += 2;
    }

    cout << "\ndo-while loop (sum): ";
    int sum = 0, j = 1;
    do {
        if (j <= n) sum += j;
        j++;
    } while (j <= n);
    cout << sum << endl;
    return 0;
}
