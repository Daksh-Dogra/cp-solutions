#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, temp;
    cin >> n;
    set<int> st;

    for (int i = 0; i < n; i++) {
        cin >> temp;
        st.insert(temp);
    }

    cout << st.size();

}