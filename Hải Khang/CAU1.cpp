#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll d, m, y, t,k;
bool namn(int y) {
    return(y%400==0||(y%4==0&&y%100!=0));
}
int sn(int m, int y) {
    if(m==2) {
    if(namn(y)) return 29;
    else return 28;
    }
    if(m==4||m==6||m==9||m==11) return 30;
    return 31;
}
void tn() {
    d++;
    t++;
    if(t==9) t=2;
    if(d>sn(m,y)) {
        d=1;
        m++;
        if(m==13) {
            m=1;
            y++;
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>d>>m>>y>>t>>k;
    while(k--){
        tn();
    }
    while(t==8||(d==1&&m==1)){
        tn();
    }
    cout<<d<<" "<<m<<" "<<y<<" "<<t;
    return 0;
}
