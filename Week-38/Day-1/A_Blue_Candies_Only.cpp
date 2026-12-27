#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    vector<vector<bool>> canB(n, vector<bool>(n, false));
    vector<vector<bool>> canR(n, vector<bool>(n, false));

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'B')
        {
            canB[i][i] = true;
        }
        else
        {
            canR[i][i] = true;
        }
    }

    for (int len = 2; len <= n; len++)
    {
        for (int l = 0; l + len - 1 < n; l++)
        {
            int r = l + len - 1;
            for (int k = l; k < r; k++)
            {
                if (canB[l][k] && canB[k + 1][r])
                {
                    canR[l][r] = true;
                }
                if ((canR[l][k] && (canB[k + 1][r] || canR[k + 1][r])) ||
                    (canB[l][k] && canR[k + 1][r]))
                {
                    canB[l][r] = true;
                }
                if (canB[l][r] && canR[l][r])
                    break;
            }
        }
    }

    vector<int> dp(n + 1, -1);
    dp[0] = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (dp[j] != -1 && canB[j][i - 1])
            {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    cout << dp[n] << "\n";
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