// 10 mins
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char inp[101];
    cin >> inp;
    priority_queue<char, vector<char>, greater<char>> pq;

    for (int i = 0; inp[i] != '\0'; i++) {
        if (inp[i] != '+') {
            pq.push(inp[i]);
        }
    }
    int size = pq.size();
    for (int i = 0; i < size; i++) {
        if (i > 0)
            cout << "+";
        cout << pq.top();
        pq.pop();
    }
}