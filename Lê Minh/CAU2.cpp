#include <bits/stdc++.h>
#define TASK "TASK"
using namespace std;

int tt = 1;
string s;
long long n, k;

void s2t ()
{
    n = 0;
    for (char c : s) n = n * 10 + (c - '0');
}

int calc (long long x)
{
    long long tmp = x, sum = 0;
    while (tmp)
    {
        sum += (tmp % 10);
        tmp /= 10;
    }
    return sum;
}

void sub1 ()
{
    n++;
    while (calc (n) != k) n++;
    cout << n << '\n';
}

void sub2 ()
{
    n = (int)s.size();
    long long cur = 0;
    for (char c : s) cur += (c - '0');
    if (cur < k)
    {
        long long cn = k - cur;
        for (int i = n - 1; i >= 0 && cn > 0; i--)
        {
            long long can = '9' - s[i], add = min(can, cn);
            s[i] = char(s[i] + add);
            cn -= add;
        }
        if (cn > 0)
        {
            string ex;
            while (cn > 0)
            {
                long long ad = min(9LL, cn);
                ex.push_back(char('0' + ad));
                cn -= ad;
            }
            reverse(ex.begin(), ex.end());
            cout << ex << s << '\n';
            return;
        }
        cout << s << '\n';
        return;
    }
    long long pref = cur;
    for (int i = n - 1; i >= 0; i--)
    {
        pref -= (s[i] - '0');
        long long tmp1 = n - 1 - i, tmp2 = 9LL * tmp1;
        if (s[i] < '9')
        {
            long long mn = 1, mx = '9' - s[i], lo = max(mn, k - pref - tmp2), hi = min(mx, k - pref);
            if (lo <= hi)
            {
                long long d = lo;
                s[i] = char(s[i] + d);
                long long rem = k - (pref + d);
                for (int j = i + 1; j < n; ++j) s[j] = '0';
                for (int j = n - 1; j > i && rem > 0; j--)
                {
                    long long add = min(9LL, rem);
                    s[j] = char('0' + add);
                    rem -= add;
                }
                cout << s << '\n';
                return;
            }
        }
    }
    long long rem = k - 1;
    string ans(n + 1, '0');
    ans[0] = '1';
    for (int j = n; j >= 1 && rem > 0; j--)
    {
        long long add = min(9LL, rem);
        ans[j] = char('0' + add);
        rem -= add;
    }
    cout << ans << '\n';
}

void solve()
{
    cin >> s >> k;
    if (s.size() < 7 && k <= 54)
    {
        s2t ();
        sub1();
    }
    else sub2 ();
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
