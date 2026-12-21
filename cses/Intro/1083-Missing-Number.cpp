#include <bits/stdc++.h>
using namespace std;
 
int main() {
    long long int num;
    cin >> num;
    long long int sum = 0;
 
    for(int i = 0; i < num - 1; i++) {
        int temp;
        cin >> temp;
        sum += temp;
    }
 
    cout << ((num*(num + 1))/2) - sum;
}