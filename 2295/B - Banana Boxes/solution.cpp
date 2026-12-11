#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<int> p(n + 1);
 
    for (int i = 1; i <= n; i++) {
        int num;
        cin >> num;
        p[num] = i;
    }
 
    long long ans = 0;
    int index = 1;
 
    for (int i = n; i >= 1; i--) {
        ans += abs(index - p[i]);
        index = p[i];
    }
 
    cout << ans << '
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