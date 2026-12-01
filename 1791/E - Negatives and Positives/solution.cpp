#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>a(n);
	    ll sum=0;
	    int c=0;
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        sum+=abs(a[i]);
	        if(a[i]<0)a[i]=-a[i],c++;
	    }
	    sort(a.begin(),a.end());
	    if(c%2!=0){
	        sum-=2*a[0];
	    }
	    cout<<sum<<endl;
	}
}