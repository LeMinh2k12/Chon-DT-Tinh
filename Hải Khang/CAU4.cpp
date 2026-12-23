#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[1005][1005],f[1005][1005],g[1005][1005],n,m;
const ll inf=LLONG_MIN/4;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)
            cin>>a[i][j];
    for(int i=0;i<=n;i++)
        for(int j=0;j<=m;j++)
            f[i][j]=g[i][j]=inf;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==1&&j==1){
                f[i][j]=a[i][j];
                g[i][j]=0;
            }
            else{
                f[i][j]=max(f[i-1][j],f[i][j-1])+a[i][j];
                g[i][j]=max({g[i-1][j]+a[i][j],g[i][j-1]+a[i][j],f[i-1][j],f[i][j-1]});
            }
        }
    }
    cout<<g[n][m];
    return 0;
}
