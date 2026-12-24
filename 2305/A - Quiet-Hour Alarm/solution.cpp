#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;
 
    for (int i = 1; i <= k; i++) {
        if (a >= l && a <= r) {
            a = r + 1;
        }
 
        if (i < k) {
            a += d;
        }
    }
 
    cout << a << '
';
}
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}