#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    ll n,l,r;
	    cin>>n>>l>>r;
	    bool f=true;
	    vector<ll>ans;
	    for(ll i=1;i<=n;i++){
	        ll d=((l+i-1)/i)*i;
	        if(d>r){
	            cout<<"NO"<<endl;
	            f=false;
	            break;
	        }else{
	            ans.push_back(d);
	        }
	    }
	    if(!f)continue;
	    cout<<"YES"<<endl;
	    for(ll i:ans){
	        cout<<i<<" ";
	    }
	    cout<<endl;
	}
}