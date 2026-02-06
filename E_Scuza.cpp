#include <bits/stdc++.h>
#define ll long long
using namespace std;
void allahbhalojanen(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
int main(){  
    allahbhalojanen();
    ll t;cin>>t;
    while(t--){
        ll n,q;cin>>n>>q;
        vector<ll> pref,prefmax;
        pref.push_back(0); 
        for(int i=0;i<n;i++) {
            ll x;cin>>x;
            if(i==0) prefmax.push_back(x);
            else prefmax.push_back(max(prefmax.back(),x));
            pref.push_back(pref.back()+x); // (0+x) for da first one
        }

        for(int i=0;i<q;i++){
                ll k;cin>>k;
            
                ll idx= upper_bound(prefmax.begin(),prefmax.end(),k)-prefmax.begin(); // joto step max nite farbo 
                cout<<pref[idx]<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }