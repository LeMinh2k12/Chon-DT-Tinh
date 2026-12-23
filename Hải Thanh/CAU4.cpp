#include <bits/stdc++.h>
using namespace std;

#define TASK "BAI4"
#define ll long long
const ll INF = 1e18;

int n, m;
ll a[25][25];
ll ans = -INF;
void check(int x, int y, ll sum, int k) {
    if (x == n && y == m) {
        ans = max(ans, sum);
        return;
    }

    if (x + 1 <= n) {
        check(x + 1, y, sum + a[x + 1][y], k);
        if (k == 0) {
            check(x + 1, y, sum, 1);
        }
    }

    if (y + 1 <= m) {
        check(x, y + 1, sum + a[x][y + 1], k);
        if (k == 0) {
            check(x, y + 1, sum, 1);
        }
    }
}
void solve() {
    cin>> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin>> a[i][j];
        }
    }
    check(1, 1, a[1][1], 0);
    check(1, 1, 0, 1);
    cout<< ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r")) {
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    solve();
    return 0;
}
