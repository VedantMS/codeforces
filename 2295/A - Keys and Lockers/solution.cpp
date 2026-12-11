#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    int ans = INT_MAX;
 
    while (n--) {
        int num;
        cin >> num;
 
        if ((num + 1) % 3 != 0) {
            ans = min(ans, num);
        }
    }
 
    cout << (ans == INT_MAX ? -1 : ans) << '
';
}
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int t;
    cin >> t;
 
    while(t--) {
        solve();
    }
 
    return 0;
}