#include <bits/stdc++.h>
using namespace std; 
int main(){
    int x,y,z;cin>>x>>y>>z;
    cout<<max({x+y+z,x*y*z,(x+y)*z,x*(y+z),x+y*z,x*y+z});
    return 0;
}
