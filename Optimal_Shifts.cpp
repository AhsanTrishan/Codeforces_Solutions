#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        if(s.find('0')==-1){
            cout<<0<<"\n";
            continue;
        }

        string t=s+s;
        int cnt=0,mxcnt=0;
        for(char ch:t){
            if(ch=='0'){
                cnt++;
                mxcnt= max(mxcnt,cnt);
            }
            else cnt=0;
        }
        cout<<mxcnt<<"\n";
    }
    return 0;
}
