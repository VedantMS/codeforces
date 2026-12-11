#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    long long n, x;
    cin >> n >> x;
 
    vector<long long> a(n);
 
    for (auto &num : a) {
        cin >> num;
    }
 
    string ans = "";
    long long prev = 0;
 
    for (auto &num : a) {
        vector<pair<long long, char>> v = {
            {num, '-'},
            {num + x, '+'},
            {num * x, '*'}
        };
 
        long long best = LLONG_MAX;
        char ch = 0;
 
        for (auto &[val, op] : v) {
            if (val >= prev && val < best) {
                best = val;
                ch = op;
            }
        }
 
        if (!ch) {
            cout << -1 << '
';
            return;
        }
 
        prev = best;
        ans += ch;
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