#include <bits/stdc++.h>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<long long> a(n);
    unordered_map<long long, long long> mp;
 
    for (auto &it : a) {
        cin >> it;
    }
 
    for (int i = 1; i < n; i++) {
        a[i] += a[i - 1];
    }
 
    long long sum = a[n - 1], ans = 0;
 
    for (int i = n - 3; i >= 0; i--) {
        mp[a[i + 1]]++;
 
        long long x = a[i];
 
        if (x == -1) {
            if (sum == -1) {
                ans += n - i - 2;
            }
        }
 
        else {
            long long num = x * (sum + 1);
 
            if (num % (x + 1) == 0) {
                ans += mp[num / (x + 1)];
            }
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