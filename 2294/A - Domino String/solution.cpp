#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n;
    string s;
 
    cin >> n >> s;
 
    int ans = 1;
 
    if (n > 1) {
        while (s[ans] == s[ans - 1]) {
            ans++;
        }
    }
 
    cout << ans << '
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