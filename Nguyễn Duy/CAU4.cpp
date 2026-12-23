#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 1e18;
ll n, m, a[1005][1005], dp[1005][1005][2];
namespace suball {
    void solve() {
        cin >> n >> m;
        for(int i = 0; i <= n; i++)
            for(int j = 0; j <= m; j++)
                dp[i][j][0] = dp[i][j][1] = -INF;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                cin >> a[i][j];
        dp[1][1][0] = a[1][1]; // good boy~
        dp[1][1][1] = 0; // o nay cx deo lay, m dao a??
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if (i == 1 && j == 1) continue;
                ll p0 = max(dp[i-1][j][0], dp[i][j-1][0]); // deo mien
                ll p1 = max(dp[i-1][j][1], dp[i][j-1][1]); // mien ahihi
                dp[i][j][0] = p0 + a[i][j]; // deo mien + aij
                dp[i][j][1] = max(p1 + a[i][j], p0); // check xem mien + aij hay deo mien manh hon
            }
        }
        cout << max(dp[n][m][0], dp[n][m][1]); // oh shit bradar
    }
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    suball::solve();
}
