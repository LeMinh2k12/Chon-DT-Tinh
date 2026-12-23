#include <bits/stdc++.h>
#define ll long long
using namespace std;
int n,k,l,ans=0;
ll a[2005],s[2005],lo=0,hi=0;
bool f[2005][35],g[2005][35];
bool check(ll t) {
    memset(f,0,sizeof(f));
    f[0][0]=1;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=k;j++)
            for(int p=max(0,i-l);p<i;p++)
                if(f[p][j-1] && s[i]-s[p]<=t)
                    f[i][j]=1;

    return f[n][k];
}
int main() {
    cin>>n>>k>>l;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        lo=max(lo,a[i]);
    }
    hi=s[n];
    if(!check(hi)) {
        cout<<-1;
        return 0;
    }
    while(lo<hi) {
        ll mid=(lo+hi)/2;
        if(check(mid)) hi=mid;
        else lo=mid+1;
    }
    ll t=lo;
    memset(f,0,sizeof(f));
    memset(g,0,sizeof(g));
    f[0][0]=1;
    g[n+1][0]=1;
    for(int i=1;i<=n;i++)
        for(int p=max(0,i-l);p<i;p++)
            if(s[i]-s[p]<=t)
                for(int j=1;j<=k;j++)
                    if(f[p][j-1]) f[i][j]=1;
    for(int i=n;i>=1;i--)
        for(int q=i;q<=min(n,i+l-1);q++)
            if(s[q]-s[i-1]<=t)
                for(int j=1;j<=k;j++)
                    if(g[q+1][j-1]) g[i][j]=1;
    for(int p=1;p<n;p++)
        for(int j=1;j<k;j++)
            if(f[p][j] && g[p+1][k-j]) {
                ans++;
                break;
            }
    cout<<t<<" "<<ans;
    return 0;
}
