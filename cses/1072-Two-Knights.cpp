#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (long long int i = 1; i <= n; i++) {
        long long int disal;
        if (i <= 2)
            disal = 0;
        else
            disal = 4*(i - 1)*(i - 2);
        cout << (i*i - 1)*(i*i)/2 - disal << "\n"; 
    }
}