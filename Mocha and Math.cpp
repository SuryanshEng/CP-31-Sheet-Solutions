#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x, r = -1;
        cin >> n;
        while (n--) {
            cin >> x;
            r &= x;
        }
        cout << r << "\n";
    }
}