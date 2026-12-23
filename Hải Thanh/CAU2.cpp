#include <bits/stdc++.h>
using namespace std;

#define TASK "BAI2"
#define ll long long
string n;
int s;

namespace sub1 {
    int tongCS(ll x) {
        int sum = 0;
        while (x > 0) {
            sum += x % 10;
            x /= 10;
        }
        return sum;
    }

    void solve() {
        ll num = 0;
        for (char c : n) {
            num = num * 10 + (c - '0');
        }
        while (true) {
            num++;
            if (tongCS(num) == s) {
                cout << num << "\n";
                break;
            }
        }
        //10^6
    }
}

namespace sub2 {
    void solve() {
        int sz = n.size();
        int m = sz + s + 5;
        string a = "";
        for (int i = 0; i < m - sz; i++) {
            a += '0';
        }
        a += n;
        int len = a.size();
        int sum = 0;
        for (int i = 0; i < len; i++) {
            sum += a[i] - '0';
        }
        for (int i = len - 1; i >= 0; i--) {
        int cur = a[i] - '0';
            sum -= cur;
            int cnt = len - 1 - i;
        for (int j = cur + 1; j <= 9; j++) {
            int rem = s - (sum + j);
        if (rem >= 0 && rem <= cnt * 9) {
                a[i] = j + '0';
        for (int k = i + 1; k < len; k++) {
                a[k] = '0';
            }
            //10^18 chc v
            int x = len - 1;
            while (rem > 0) {
                if (rem >= 9) {
                a[x] = '9';
                rem -= 9;
                } else {
                a[x] = rem + '0';
                rem = 0;
            }
                x--;
        }
            int pos = 0;
        while (pos < len - 1 && a[pos] == '0') {
                pos++;
        }
        for (int k = pos; k < len; k++) {
                cout << a[k];
        }   //as a check points bois
                cout << "\n";
                return;
                }
            }
        }
        cout << -1 << "\n";
    }
}
void solve() {
    cin>> n>>s;
    if (n.length() <= 6) {
        sub1::solve();
    } else {
        sub2::solve();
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
