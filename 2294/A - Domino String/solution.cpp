#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;cin>>n;
	    string s;
	    cin>>s;int c=0;
	    for(int i=0;i<n;i++){
	        if(s[i]==s[0])c++;
	        else break;
	    }
	    cout<<c<<endl;
	}
}