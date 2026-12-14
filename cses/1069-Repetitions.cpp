#include <bits/stdc++.h>
using namespace std;
 
int main() {
    char input[1000001];
    cin >> input;
    char targetSeq = input[0];
    int tempout = 1, output = 1;
    
    for (int i = 1; input[i] != '\0'; i++) {
        if (targetSeq == input[i]) {
            tempout++;
        }
        else {
            targetSeq = input[i];
            output = max(output, tempout);
            tempout = 1;
        }
    }
 
    output = max(output, tempout);
    cout << output;
}