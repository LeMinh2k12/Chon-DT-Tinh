#include <bits/stdc++.h>

using namespace std;

const int d = 1e9;
int n, k, L;
vector<long long> a, s;
vector<int> f, g, u, v;
void x(long long m, vector<int> &y, vector<int> &z)
{
    vector<int> q(n + 5);
    int l = 1, r = 0, p = 0;
    y[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        while (p < i && (i - p > L || s[i] - s[p] > m))
        {
            p++;
        }
        while (l <= r && q[l] < p)
        {
            l++;
        }
        if (y[i - 1] < d)
        {
            while (l <= r && y[q[r]] >= y[i - 1])
            {
                r--;
            }
            r++;
            q[r] = i - 1;
        }
        if (l <= r)
        {
            y[i] = y[q[l]] + 1;
        }
        else
        {
            y[i] = d;
        }
    }
    l = 1;
    r = 0;
    p = 0;
    z[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        while (p < i && (i - p > L || s[i] - s[p] > m))
        {
            p++;
        }
        while (l <= r && q[l] < p)
        {
            l++;
        }
        if (z[i - 1] > -d)
        {
            while (l <= r && z[q[r]] <= z[i - 1])
            {
                r--;
            }
            r++;
            q[r] = i - 1;
        }
        if (l <= r)
        {
            z[i] = z[q[l]] + 1;
        }
        else
        {
            z[i] = -d;
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin >> n >> k >> L;
    a.resize(n + 1);
    s.resize(n + 1, 0);
    f.resize(n + 1);
    g.resize(n + 1);
    u.resize(n + 1);
    v.resize(n + 1);
    long long l = 0, r = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        l = max(l, a[i]);
    }
    if (1LL * k * L < n || k > n)
    {
        cout << -1;
        return 0;
    }
    r = s[n];
    long long t = r;
    while (l <= r)
    {
        long long m = (l + r) / 2;
        x(m, f, g);
        if (f[n] <= k && k <= g[n])
        {
            t = m;
            r = m - 1;
        }
        else
        {
            l = m + 1;
        }
    }
    x(t, f, g);
    reverse(a.begin() + 1, a.end());
    for (int i = 1; i <= n; i++)
    {
        s[i] = s[i - 1] + a[i];
    }
    x(t, u, v);
    int c = 0;
    for (int p = 1; p < n; p++)
    {
        int h = n - p;
        if (f[p] <= g[p] && u[h] <= v[h])
        {
            int b = max(f[p], k - v[h]);
            int e = min(g[p], k - u[h]);
            if (b <= e)
            {
                c++;
            }
        }
    }
    cout << t << " " << c;
    return 0;
}
