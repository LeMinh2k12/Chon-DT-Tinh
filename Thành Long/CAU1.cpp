#include <bits/stdc++.h>

using namespace std;

bool nhuan(long long y)
{
    if (y % 400 == 0) return true;
    if (y % 4 == 0 && y % 100 != 0) return true;
    return false;
}
long long day(long long m, long long y)
{
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) return 31;
    if (m == 4 || m == 6 || m == 9 || m == 11) return 30;
    if (m == 2)
    {
        if (nhuan(y)) return 29;
        else return 28;
    }
    return 0;
}
long long nam(long long y)
{
    return (y / 4) - (y / 100) + (y / 400);
}
long long doi(long long d, long long m, long long y)
{
    long long p = y - 1;
    long long s = p * 365 + nam(p);
    for (long long i = 1; i < m; i++)
    {
        s = s + day(i, y);
    }
    s = s + (d - 1);
    return s;
}
bool nghi(long long d, long long m, long long t)
{
    if (t == 8) return true;
    if (d == 1 && m == 1) return true;
    return false;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    long long d, m, y, t, k;
    cin >> d >> m >> y >> t >> k;
    long long s = doi(d, m, y) + k;
    long long c = s / 146097;
    y = c * 400 + 1;
    long long r = s % 146097;
    while (true)
    {
        long long n;
    if (nhuan(y))
        {
        n = 366;
        }
        else
        {
        n = 365;
        }

        if (r >= n)
        {
            r = r - n;
            y = y + 1;
        }
        else
        {
            break;
        }
    }
    m = 1;
    while (true)
    {
        long long n = day(m, y);
        if (r >= n)
        {
            r = r - n;
            m = m + 1;
        }
        else
        {
            break;
        }
    }
    d = r + 1;
    t = (s % 7) + 2;
    while (nghi(d, m, t))
    {
        d = d + 1;
        if (d > day(m, y))
        {
            d = 1;
            m = m + 1;
            if (m > 12)
            {
                m = 1;
                y = y + 1;
            }
        }
        t = t + 1;
        if (t > 8)
        {
            t = 2;
        }
    }
    cout << d << " " << m << " " << y << " " << t << endl;
    return 0;
}
