#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll td(ll d, ll m, ll y) {
    if (m <= 2) y--, m += 12;
    return 365 * y + y/4 - y/ 100 + y /400 +(153 * (m - 3)+ 2)/ 5 +d - 1;
}
void tdm(ll s, ll &d, ll &m, ll &y) {
    ll c = s / 146097; s %= 146097;
    if (s < 0) s += 146097, c--;
    ll h = min(3LL, s /36524); s -= h * 36524;
    ll f = s / 1461; s %= 1461;
    ll u = min(3LL, s / 365); s -= u * 365;
    y = c * 400 + h* 100 + f*4 +u;
    m = (5 * s +2)/153;
    d = s - (153*m+ 2) /5+1;
    m += 3;
    if (m > 12) m -= 12, y++;
}
ll d, m, y, t, k;
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> d >> m >> y >> t >> k;
    ll s = td(d, m,y) + k;
    t = (t - 2 +k % 7)%7+2;
    tdm(s, d, m, y);
    while (t == 8 || (d == 1 && m == 1)) {
        t = (t - 1) % 7 + 2;
        tdm(++s, d, m, y);
    }
    cout << d<< " " << m <<" " << y << " " << t;
}
