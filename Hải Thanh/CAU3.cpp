#include <bits/stdc++.h>
using namespace std;

#define TASK "BAI3"
#define ll long long

ll n, k, l;
ll a[1000005];
ll t = -1;
ll c = 0;
void chia_ca(int x, int y, ll m) {
    if (y == k) {
        int d = n - x + 1;
        if (d < 1 || d > l) {
            return;
        }
        ll s = 0;
        for (int i = x; i <= n; i++) s += a[i];
        m = max(m, s);

        if (t == -1 || m < t) {
            t = m;
            c = 1;
        } else if (m == t) c++;
        return;
    }
    ll s = 0;
    for (int i = x; i <= n; i++) {
        int d = i - x + 1;
        if (d > l || n - i < k - y) {
            break;
        }
        s += a[i];
        chia_ca(i+1, y+1, max(m, s));
    }
}

void solve() {
    cin>>n>>k>>l;
    for (int i = 1; i <= n; i++){
        cin>> a[i];
    }
    if (n < k || n > k * l) {
        cout << -1 << '\n';
        return;
    }
    chia_ca(1, 1, 0);
    if (t == -1){
        cout<< -1 <<'\n';
    }
    else {
    cout<<t<<" "<<c<<'\n';
    }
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
