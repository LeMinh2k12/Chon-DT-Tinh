#include <bits/stdc++.h>
#define TASK "TASK"
using namespace std;

bool ok = 0;
long long tt = 1, d, m, y, k, t;

bool check ()
{
    return ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0);
}

bool ktra ()
{
    return (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12);
}

void sub1()
{
    ok = check ();
    while (k--)
    {
        t++;
        d++;
        if (t == 9) t = 2; // reset 1 tuan
        if (d == 29 && m == 2 && !ok)
        {
            d = 1;
            m = 3;
        }
        if (d == 30 && m == 2 && ok) // check nam nhuan
        {
            d = 1;
            m = 3;
        }
        if (d == 31 && !ktra ())
        {
            d = 1;
            m++;
        }
        if (d == 32)
        {
            d = 1;
            m++;
        }
        if (m == 13)
        {
            y++;
            m = 1;
            d = 1;
            ok = check ();
        }
    }
    while ((t == 8) || (d == 1 && m == 1))
    {

        t++;
        d++;
        if (t == 9) t = 2; // reset 1 tuan
        if (d == 29 && m == 2 && !ok)
        {
            d = 1;
            m = 3;
        }
        if (d == 30 && m == 2 && ok) // check nam nhuan
        {
            d = 1;
            m = 3;
        }
        if (d == 31 && !ktra ())
        {
            d = 1;
            m++;
        }
        if (d == 32)
        {
            d = 1;
            m++;
        }
        if (m == 13)
        {
            y++;
            m = 1;
            d = 1;
            ok = check ();
        }
    }
    cout << d << ' ' << m << ' ' << y << ' ' << t << '\n';
}

void solve()
{
    cin >> d >> m >> y >> t >> k;

    if (k <= 2e5) sub1();
    else
    {
        y += 400 * (k / (365 * 400 + 97));  
        k %= (365 * 400 + 97);
        sub1 ();
    }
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
