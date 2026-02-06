#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5 + 7;

int visited[N];
int cost[N];
vector<int> adj[N];

void bfs(int s) {
  cost[s] = 0;
  visited[s] = 1;

  queue<int> q;
  q.push(s);

  while (!q.empty()) {
    int u = q.front();
    q.pop();

    for (int i = 0; i < adj[u].size(); i++) {
      int v = adj[u][i];

      if (!visited[v]) {
        visited[v] = 1;
        cost[v] = cost[u] + 1;
        q.push(v);
      }
    }
  }
}
int main() {
  int n, e, k;
  cin >> n >> e >> k;
  vector<int> product(n + 1);
  int u, v;
  for (int i = 1; i <= n; i++) {
    cin >> product[i];
  }
  for (int i = 1; i <= e; i++) {
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  int source = 1;
  bfs(source);

  vector<int> mx(k + 1, 0);
  for (int i = 1; i <= n; i++) {
    int prod = product[i];

    mx[prod] = max(mx[prod], cost[i]);
  }
  for (int i = 1; i <= k; i++) {
    cout << mx[i] << " ";
  }
  return 0;
}