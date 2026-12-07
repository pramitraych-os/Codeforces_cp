#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<int>pairs[1001];
int main() {
    for(int i=1;i<=1000;i++){
        for(int j=1;j<=1000;j++){
            if(gcd(i,j)==1){
                pairs[i].push_back(j);
            }
        }
    }
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>ind(1001,0);
	    for(int i=1;i<=n;i++){
	        int a;
	        cin>>a;
	        ind[a]=i;
	    }
	    int ans=-1;
	    for(int i=1;i<=1000;i++){
	        if(ind[i]==0){
	            continue;
	        }
	        for(int j:pairs[i]){
	            if(ind[j]!=0){
	                ans=max(ans,ind[i]+ind[j]);
	            }
	        }
	    }
	    cout<<ans<<endl;
	}
}