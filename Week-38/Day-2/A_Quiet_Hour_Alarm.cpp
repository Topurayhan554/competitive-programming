#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    long long cur = a;
    for (int i = 1; i <= k; ++i) {
        if (cur >= l && cur <= r) {
            cur = r + 1;
        }
        if (i == k) {
            cout << cur << '\n';
        } else {
            cur += d;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}