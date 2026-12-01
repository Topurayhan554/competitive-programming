#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int min_pair_max = max(a[0], a[1]);
    for (int i = 1; i + 1 < n; ++i) {
        min_pair_max = min(min_pair_max, max(a[i], a[i + 1]));
    }

    cout << (min_pair_max - 1) << '\n';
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
