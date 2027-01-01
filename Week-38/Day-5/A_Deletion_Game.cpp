#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    vector<bool> present(101, false);

    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
        present[a[i]] = true;
    }

    int erased = 0;
    for (int i = 0; i < n; ++i)
    {
        bool can_erase = false;
        for (int j = 0; j < i; ++j)
        {
            int rem = a[i] - a[j];
            if (rem > 0 && rem <= 100 && present[rem])
            {
                can_erase = true;
                break;
            }
        }
        if (can_erase)
        {
            erased++;
        }
    }

    cout << erased << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}