#include<bits/stdc++.h>
#define ll long long
using namespace std;
string n;
    int s;
int main(){
    cin>>n>>s;
    int len=n.size();
    for(int i=len-1;i>=0;i--){
        string t=n;
        for(int d=n[i]-'0'+1;d<=9;d++){
            t=n;
            t[i]=char('0'+d);
            int sum=0;
            for(int j=0;j<=i;j++) sum+=t[j]-'0';
            int rem=s-sum;
            if(rem<0||rem>9*(len-i-1)) continue;
            for(int j=len-1;j>i;j--){
                int x=min(9,rem);
                t[j]=char('0'+x);
                rem-=x;
            }
            if(rem==0){
                cout<<t;
                return 0;
            }
        }
    }
    string t(len+1,'0');
    t[0]='1';
    int rem=s-1;
    for(int i=len;i>=1;i--){
        int x=min(9,rem);
        t[i]=char('0'+x);
        rem-=x;
    }
    if(rem==0) cout<<t;
    else cout<<-1;
    return 0;
}
