#include <iostream>
#include <numeric>

using namespace std;

void solve() {
    long long l, a, b;
    cin >> l >> a >> b;
    
    long long step_a = gcd(l, a);
    long long step_b = gcd(l, b);
    long long common_step = lcm(step_a, step_b);
    
    cout << l / common_step << "\n";
}

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
