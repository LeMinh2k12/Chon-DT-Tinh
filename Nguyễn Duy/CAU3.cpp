// author: Duy Volt
#include <bits/stdc++.h>
#define ll long long
using namespace std;
int n, k, L;
int main() {
    ios_base::sync_with_stdio(0); cin.tie(0);
    cin >> n >> k >> L;
    vector<ll> a(n+1);
    ll lo = 0, hi = 0;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        lo = max(lo,a[i]);
        hi += a[i];
    }
    if(n<k ||n>1LL*k*L) return cout << -1, 0;
    auto gm = [&](const vector<ll>& arr, ll lim)
    {
        vector<int> seg(n+1, 0);
        ll sum = 0;
        int cnt = 1, len = 0;
        for(int i = 1; i <= n; i++) {
            if(len+1 >L||sum+arr[i] >lim)
            {
                cnt++;
                sum =arr[i];
                len =1;
            }
            else
            {
                sum +=arr[i];
                len++;
            }
            seg[i] =cnt;
        }
        return seg;
    };
    ll t = -1;
    while(lo <= hi)
    {
        ll mid = (lo+hi)>>1;
        if (gm(a, mid)[n] <= k)
        {
            t = mid;
            hi = mid - 1;
        }
        else lo = mid + 1;
    }
    auto p_min = gm(a, t);
    vector<ll> ra = a;
    reverse(ra.begin()+1, ra.end());
    auto sm = gm(ra,t);
    int c = 0;
    for (int p = 1; p < n; p++) {
        int l1 = max(1, p_min[p]), r1 = min(k-1, p);
        int l2 = max(1, k-(n-p)), r2 = min(k-1, k-sm[n-p]);
        if (max(l1, l2) <= min(r1, r2)) c++;
    }
    cout << t << " " << c;
    return 0;
}
