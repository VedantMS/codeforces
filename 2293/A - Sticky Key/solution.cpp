#include<bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n;
    string s;
    cin >> n >> s;
 
    set<string> ans;
 
    for (int i = 0; i < n; i++) {
        if (s[i] == s[i + 1]) {
            string t = s;
            t.erase(i, 1);
            ans.insert(t);
        }
    }
 
    cout << ans.size() << '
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