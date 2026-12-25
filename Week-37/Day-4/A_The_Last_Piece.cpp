#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;

    if (s.back() == 'L') {
        cout << -1 << '\n';
        return;
    }

    long long cur = 1;
    for (int i = static_cast<int>(s.size()) - 1; i >= 0; --i) {
        if (s[i] == 'S') {
            cur = 2 * cur + 1;
        } else {
            cur = cur + 1;
        }
    }

    cout << cur << '\n';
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