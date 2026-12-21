#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        long long int y,x;
        cin >> y >> x;


        if (x >= y) {
            if (x%2 == 0)
                cout << (x - 1)*(x - 1) + y << "\n";
            else 
                cout << x*x - y + 1 << "\n";
        }
        else {
            if (y%2 == 0)
                cout << y*y - x + 1 << "\n";
            else 
                cout << (y - 1)*(y - 1) + x << "\n";
        }
    }
}