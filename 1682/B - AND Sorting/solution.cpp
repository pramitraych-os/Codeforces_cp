#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;cin>>n;
	    vector<int>a(n);
	    vector<int>s;
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	        if(a[i]!=i){
	            s.push_back(a[i]);
	        }
	    }
	    int mx=s[0];
	    for(int i=1;i<s.size();i++){
	        mx&=s[i];
	    }
	    cout<<mx<<endl;
	}
}