#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
bool ch(vector<int>a,int c){
    vector<int>b;
    for(int i=0;i<a.size();i++){
        if(a[i]!=c){
            b.push_back(a[i]);
        }
    }
    int n=b.size();
    for(int i=0;i<b.size();i++){
        if(b[i]!=b[n-i-1]){
            return false;
        }
    }
    return true;
}
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>a(n);
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    bool f=true;
	    for(int i=0;i<n;i++){
	        if(a[i]!=a[n-i-1]){
	            f=false;
	            if(ch(a,a[i])||ch(a,a[n-i-1])){
	                cout<<"YES"<<endl;
	            }else{
	                cout<<"NO"<<endl;
	            }
	            break;
	        }
	    }
	    if(f)cout<<"YES"<<endl;
	}
}