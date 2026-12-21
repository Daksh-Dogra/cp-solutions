#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long int n;
    cin >> n;
    long long int sum = n*(n + 1)/2;

    if (sum%2 != 0) {
        cout << "NO";
        return 0;
    }

    long long target = sum/2;
    int count = 0;

    for (int x = n; x > 0; x--) {
        if (x <= target) {
            target -= x;
            count++;
        }
    }

    cout << "YES\n" << count << "\n";
    target = sum/2;
    for (int x = n; x > 0; x--) {
        if (x <= target) {
            cout << x << " ";
            target -= x;
        }
    }

    target = sum/2;
    cout << "\n" << n - count << "\n";
    for (int x = n; x > 0; x--) {
        if (x <= target)
            target -= x;
        else
            cout << x << " ";

    }
}