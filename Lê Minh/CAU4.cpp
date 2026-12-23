#include <bits/stdc++.h>
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, sum = 0, mn, x, y, k;

void solve()
{
    cin >> n >> m;
    vector<int> tv;
    vector<vector<int>> a (n + 2, vector<int> (m + 2, -1e18)), dp (n + 2, vector<int> (m + 2, -1e18));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> a[i][j];
            if (i == 1 && j == 1) dp[i][j] = a[i][j];
            else dp[i][j] = max (dp[i - 1][j], dp[i][j - 1]) + a[i][j];
        }
    }
    /*for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++) cout << dp[i][j] << ' ';
        cout << '\n';
    }*/
    //cout << dp[n][m] << '\n';
    x = n, y = m;
    while (x != 1 || y != 1)
    {
        tv.push_back(a[x][y]);
        k = max (dp[x - 1][y], dp[x][y - 1]);
        if (k == dp[x][y - 1]) y--;
        else x--;
    }
    tv.push_back(a[1][1]);
    //for (auto o : tv) cout << o << ' ';
    cout << dp[n][m] - *min_element(tv.begin(), tv.end()) << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen (TASK ".inp", "r"))
    {
        freopen (TASK ".inp", "r", stdin);
        freopen (TASK ".out", "w", stdout);
    }
    //cin >> tt;
    while (tt--) solve();
}
