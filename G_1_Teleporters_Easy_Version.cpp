#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main() {
  ll t;
  cin >> t;
  while (t--) {
    ll n, coins;
    cin >> n >> coins;
    vector<ll> cost(n);
    for (int i = 0; i < n; i++) {
      ll x;
      cin >> x;
      cost[i] = x + i + 1;
    }
    sort(cost.begin(), cost.end());
    ll tp = 0;
    ll sum = 0;
    for (ll x : cost) {
      if (sum + x > coins) {
        break;
      }
      sum += x;
      tp++;
    }
    cout << tp << "\n";
  }
  return 0;
}