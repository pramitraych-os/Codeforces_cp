#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        set<int>s;
        for(int i=0;i<n;i++)cin>>a[i],s.insert(a[i]);
        bool f=false;
        for(int i=0;i<n;i++){
            if(s.count(a[i]-k)){
                cout<<"YES"<<endl;
                f=true;
                break;
            }
        }
        if(!f){
            cout<<"NO"<<endl;
        }
    }
}