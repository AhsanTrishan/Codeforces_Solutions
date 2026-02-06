#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;

    map<int, int> Deg;

    for (int i = 1; i <= m; i++) {
      int u, v;
      cin >> u >> v;

      Deg[u]++;
      Deg[v]++;
    }

    map<int, int> cntDeg;

    for (auto it : Deg) {
      cntDeg[it.second]++;
    }
    
    vector<int> degFreq;

    for (auto it : cntDeg) {
      degFreq.push_back(it.second);
    }
    sort(degFreq.begin(), degFreq.end());
    /*
    for (auto it : cntDeg) {

      int Degree = it.first;
      int Appear = it.second;

      if (Degree == 1)
        continue;
      else if (Appear == 1) {
        x = Degree;
      } else {
        y = Degree - 1;
      }
    }

    Nasty EDGE CASE : x == y+1 .. then boom cntDeg amar mara Center Value tukaia
    faitona
    */

    if (degFreq.size() == 3) {
      int y = degFreq[2] / degFreq[1];
      int x = degFreq[1];

      cout << x << " " << y <<"\n";
    }
    else{
      // NASTY EDGE CASE HALAR HALA.. size ino 2
      int y = degFreq[1] / (degFreq[0] - 1);
      int x = degFreq[0] - 1;

      cout << x << " " << y <<"\n";
    }
  }
  return 0;
}