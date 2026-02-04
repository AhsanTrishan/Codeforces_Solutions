#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<int> segS, segE;
bool isok(int n, vector<int> a, vector<int> b) {
  for (int i = 0; i < n; i++) {
    a.pop_back();
    b.pop_back();
  }
  reverse(b.begin(), b.end());
  for (int i = 0; i < (int)a.size(); i++) {
    if (a[i] >= b[i]) {
      return false;
    }
  }
  return true;
}
int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(n);
    a[0] = 1;
    for (int i = 1; i < n; i++) {
      cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
      cin >> b[i];
    }
    sort(a.begin(), a.end());
    sort(b.rbegin(), b.rend());

    int low = 0, high = n, ans = 0;

    while (low <= high) {
      int mid = (low + high) >> 1;

      if (isok(mid, a, b)) {
        high = mid - 1;
      } else {
        low = mid + 1;
        ans = low;
      }
    }
    cout << ans << "\n";
  }
  return 0;
}