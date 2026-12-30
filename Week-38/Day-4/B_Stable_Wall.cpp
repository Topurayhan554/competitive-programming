#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<pair<int, string>> layers(n);
    for (int i = 0; i < n; ++i) {
        cin >> layers[i].second;
        int cnt = 0;
        for (char c : layers[i].second) {
            if (c == '#') {
                ++cnt;
            }
        }
        layers[i].first = cnt;
    }

    sort(layers.begin(), layers.end());

    bool possible = true;
    for (int i = 0; i < n - 1 && possible; ++i) {
        for (int j = 0; j < m; ++j) {
            if (layers[i].second[j] == '#' && layers[i + 1].second[j] != '#') {
                possible = false;
                break;
            }
        }
    }

    cout << (possible ? "YES\n" : "NO\n");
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