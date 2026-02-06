#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
  int t;
  cin >> t;
  while (t--) {
    ll n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
      cin >> a[i];
    }
    ll ans = 0;
    vector<int> idx;
    for (int i = 0; i < n; i++) {

      if (a[i] >= i + 1)
        continue;
      ans += (ll)(lower_bound(idx.begin(), idx.end(), a[i]) - idx.begin());
      idx.push_back(i + 1);
    }
    cout << ans << '\n';
  }
}