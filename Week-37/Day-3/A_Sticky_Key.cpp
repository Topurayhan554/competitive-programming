#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int ans = 0;
    int i = 0;
    while (i < n + 1) {
        int j = i;
        while (j < n + 1 && s[j] == s[i]) {
            j++;
        }
        if (j - i >= 2) {
            ans++;
        }
        i = j;
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}