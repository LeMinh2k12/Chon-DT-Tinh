#include <bits/stdc++.h>
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, l;

void solve()
{
    cin >> n >> k >> l;
    vector<int> a(n);
    for (auto x : a) cin >> x;
    cout << -1;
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
