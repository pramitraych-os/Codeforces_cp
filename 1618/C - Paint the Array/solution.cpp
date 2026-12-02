#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        ll g1=0,g2=0;
        for(int i=0;i<n;i++){
            if(i%2==0){
                g1=gcd(g1,a[i]);
            }else{
                g2=gcd(g2,a[i]);
            }
        }
        bool f=true;
        for(int i=1;i<n;i+=2){
            if(a[i]%g1==0){
                f=false;
                break;
            }
        }
        if(f){
            cout<<g1<<endl;
            continue;
        }
        f=true;
        for(int i=0;i<n;i+=2){
            if(a[i]%g2==0){
                f=false;
                break;
            }
        }
        if(f){
            cout<<g2<<endl;
        }else{
            cout<<0<<endl;
        }
    }
}