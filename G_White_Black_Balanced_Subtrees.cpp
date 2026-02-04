#include <bits/stdc++.h>
#define ll long long
using namespace std;
int ans;
int dfs(int node,vector<vector<int>>&adj, string &s){
    if(adj[node].size()==0){
        if(s[node-1]=='W') return 1;
        else return -1;
    }
    int cnt=0;
    for(auto child: adj[node]){
        cnt+=dfs(child,adj,s);
    }

    cnt+=((s[node-1] =='W') ? 1:-1);
    if(cnt==0) ans++;

    return cnt;
}
int main(){    
    int t;cin>>t;
    while(t--){
        ans=0;
        int n;cin>>n;
        vector<vector<int>> adj_list(n+1,vector<int>());

        for(int i=0;i<n-1;i++){
            int v;cin>>v;
            adj_list[v].push_back(i+2);
        }
        string s;cin>>s;
        dfs(1,adj_list,s);
        cout<<ans<<"\n";
    }   
    return 0;
}