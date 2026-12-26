#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    multiset<long long> ms;
    long long total_sum = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        ms.insert(x);
        total_sum += x;
    }

    int rem_unpleasant = n - k;
    vector<long long> ans;
    ans.reserve(n);

    for (int m = n; m >= 1; --m) {
        long long mn = *ms.begin();
        if (rem_unpleasant > 0 && static_cast<__int128>(m) * mn < total_sum) {
            ans.push_back(mn);
            ms.erase(ms.begin());
            total_sum -= mn;
            --rem_unpleasant;
        } else {
            auto it = prev(ms.end());
            long long mx = *it;
            ans.push_back(mx);
            ms.erase(it);
            total_sum -= mx;
        }
    }

    if (rem_unpleasant != 0) {
        cout << "NO\n";
        return;
    }

    reverse(ans.begin(), ans.end());
    cout << "YES\n";
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << (i + 1 == n ? '\n' : ' ');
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