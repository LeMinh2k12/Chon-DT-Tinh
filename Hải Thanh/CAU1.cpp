#include <bits/stdc++.h>

using namespace std;
#define TASK "BAI1"
#define ll long long

ll d, m, y, t, k;

void solve() {
    cin>>d>>m>>y>>t>>k;
    ll nam_nhuan = 400 / 4 - 400 / 100 + 400 / 400;
    ll ngay_400_nam = 400 * 365 + nam_nhuan;
    y += (k / ngay_400_nam) * 400;
    k %= ngay_400_nam;
    ll i = 1;
    while (i <= k) {
        d++;
        t++;
        if (t > 8){
            t = 2;
        }
        ll max_d = 31;
        if (m == 4 || m == 6 || m == 9 || m == 11) {
            max_d = 30;
        } else if (m == 2) {
            if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
                max_d = 29;
            } else {
                max_d = 28;
            }
        }
        if (d > max_d) {
            d = 1;
            m++;
            if (m > 12) {
                m = 1;
                y++;
            }
        }
        i++;
    }

    while (t == 8 || (d == 1 && m == 1)) {
        d++;
        t++;
        if (t > 8){
        t = 2;
        }
        ll max_d = 31;
        if (m == 4 || m == 6 || m == 9 || m == 11) {
            max_d = 30;
        } else if (m == 2) {
            if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
                max_d = 29;
            } else {
                max_d = 28;
            }
        }
        if (d > max_d) {
            d = 1;
            m++;
            if (m > 12) {
                m = 1;
                y++;
            }
        }
    }

    cout<<d<<" "<<m<<" "<<y<<" "<<t;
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
