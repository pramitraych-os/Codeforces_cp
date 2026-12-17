#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<int>a(n),x(m);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    for(int i=0;i<m;i++){
	        cin>>x[i];
	    }
	    ll p=31;
	    for(int i=0;i<m;i++){
	        if(x[i]>=p) continue;
	        ll c=pow(2,x[i]);
	        for(int j=0;j<n;j++){
	            if(a[j]%c==0){
	                a[j]+=(c/2);
	            }
	        }
	        p=x[i];
	    }
	    for(int i:a){
	        cout<<i<<" ";
	    }
	    cout<<endl;
	}
}