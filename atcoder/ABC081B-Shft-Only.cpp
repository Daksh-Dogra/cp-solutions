// 20 mins
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, inp[200], ops = 0;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> inp[i];
    
    while (true) {
        for (int i = 0; i < n; i++) {
            if (inp[i]%2 != 0) {
                cout << ops;
                return 0;
            }
        }
        for (int i = 0; i < n; i++)
            inp[i] /= 2;
        ops++;
    }
}
