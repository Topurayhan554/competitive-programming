#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int i = 0; i < n; ++i) {
        long long best_cost = 0;

        {
            long long cur_max = x;
            long long cost = cur_max;
            for (int j = 0; j <= i; ++j) {
                cur_max = max(cur_max, a[j]);
                cost += cur_max;
            }
            best_cost = max(best_cost, cost);
        }

        {
            int max_idx = 0;
            for (int j = 1; j <= i; ++j) {
                if (a[j] > a[max_idx]) {
                    max_idx = j;
                }
            }
            long long cur_max = 0;
            long long cost = 0;
            for (int j = 0; j <= i; ++j) {
                cur_max = max(cur_max, a[j]);
                cost += cur_max;
                if (j == max_idx) {
                    cur_max = max(cur_max, x);
                    cost += cur_max;
                }
            }
            best_cost = max(best_cost, cost);
        }

        cout << best_cost << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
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