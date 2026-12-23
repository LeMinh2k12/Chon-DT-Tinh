#include <bits/stdc++.h>
#define ll long long
using namespace std;
namespace sub1
{
    ll t(ll x)
    {
        ll s=0;
        while (x) s += x%10, x/=10;
        return s;
    }
    void solve()
    {
        ll n, s; cin >>n>>s;
        while (t(++n)!=s);
        cout << n;
    }
}
namespace suball
{
    void solve()
    {
        string n; int s; cin >> n >> s;
        int m = max((int)n.size(), s / 9 + 2) + 2;
        string a = string(m - n.size(), '0') + n;
        vector<int> p(m + 1, 0);
        for (int i = 0; i < m; i++) p[i + 1] = p[i] + a[i] - '0';
        for (int i = m-1;i>=0;i--) {
            for (int d = a[i] - '0' + 1; d <= 9; d++) {
                int r = s - p[i] - d, k = m-1-i;
                if (r >= 0 && r <= 9*k) {
                    a[i] = d + '0';
                    for (int j = m-1; j>i;j--) {
                        int x = min(9, r);
                        a[j] = x + '0'; r -= x;
                    }
                    int z = 0;
                    while (z < m - 1 && a[z] == '0') z++;
                    cout << a.substr(z);
                    return;
                }
            }
        }
        cout << -1;
    }
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    suball::solve();
}
