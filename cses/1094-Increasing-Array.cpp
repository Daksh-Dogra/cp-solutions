#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    int temp1, tempInp;
    long long int output = 0;
    cin >> temp1;
    for (int i = 0; i < n; i++) {
        cin >> tempInp;
 
        if (temp1 > tempInp) {
            output = output + (temp1 - tempInp);
            tempInp = temp1;
        }
        temp1 = tempInp;
    }
 
    cout << output;
}