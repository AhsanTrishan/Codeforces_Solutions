#include <bits/stdc++.h>
#define ll long long
using namespace std;
void allahbhalojanen(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
int main(){  
    allahbhalojanen();
    int t;cin>>t;
    while(t--){
        string s,t;cin>>s>>t;
        string ans="";
        int i=0,j=0;
        bool turns=true;
        for(;i<s.size() && j<t.size();){
            if(turns){
                ans+=s[i];
                i++;
                turns=false;
            }
            else {
                ans+=t[j];
                j++;
                turns= true;
            }
        }
        while(i<s.size()){
            ans+=s[i];
            i++;
        }
        while(j<t.size()){
            ans+=t[j];
            j++;
        }
        cout<<ans<<endl;
    }
    return 0;
}