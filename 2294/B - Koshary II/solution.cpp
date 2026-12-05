#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    long long x, k;
    cin >> x >> k;
 
    long long mn = k + k / 2, mx =  3 * k - k / 2;
 
    cout << (mn <= x && x <= mx ? "YES" : "NO") << '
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