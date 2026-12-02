#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        ll l=0,r=n-1,len=0;
        ll s1=a[l],s2=a[r];
        while(l<r){
            if(s1==s2){
                len=max(len,l+1+(n-r));
                l++;r--;
                s1+=a[l];s2+=a[r];
            }else if(s1<s2){
                l++;
                s1+=a[l];
            }else{
                r--;
                s2+=a[r];
            }
        }
        cout<<len<<endl;
    }
}