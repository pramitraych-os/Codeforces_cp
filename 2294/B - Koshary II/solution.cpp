#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    ll x,k;
	    cin>>x>>k;
	    ll mn=0;
	    if(k==1){
	        mn=1;
	    }else if(k%2==0){
	        mn=3ll*(k/2);
	    }else{
	        mn=3ll*(k/2)+1;
	    }
	    ll mx=0;
	    if(k==1){
	        mx=3;
	    }else{
	        ll d=(k+1)/2;
	        ll c=k/2;
	        mx=3ll*d+2ll*c;
	    }
	    if(x>=mn&&x<=mx){
	        cout<<"YES"<<endl;
	    }else{
	        cout<<"NO"<<endl;
	    }
	}
}