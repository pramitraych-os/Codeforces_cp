#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;cin>>n;
	    vector<ll>a(n),p(n);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    p[0]=a[0];
	    for(int i=1;i<n;i++){
	        p[i]=p[i-1]+a[i];
	    }
	    ll mx=1;
	    for(int i=0;i<n-1;i++){
	        mx=max(mx,gcd<ll>(p[i],p[n-1]-p[i]));
	    }
	    cout<<mx<<endl;
	}
}