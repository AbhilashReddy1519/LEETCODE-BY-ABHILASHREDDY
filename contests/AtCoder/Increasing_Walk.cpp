// #include <bits/stdc++.h>
// using namespace std;

// int bfs(int node, int prev, vector<vector<tuple<int, int>>>& adjLs, vector<bool>& isVisited) {
//   isVisited[node] = true;
//   int val = 0;
//   for(auto neighbour: adjLs[node]) {
//     auto [n, w] = neighbour;
//     if(w > prev) {
//       val = w + bfs(n, w, adjLs, isVisited);
//     }
//   }

//   isVisited[node] = false;
//   return val;
// }

// int main() {
//   int t;
//   cin >> t;
//   while(t--) {
//     int n, m;
//     vector<vector<tuple<int, int>>> adjLs(n + 1);
//     for(int i = 0;i < m;i++) {
//       int u, v, w;
//       cin >> u >> v >> w;
//       adjLs[u].push_back({v, w});
//       adjLs[v].push_back({u, w});
//     }

//     vector<bool> isVisited(n, false);
//     int ans = INT_MIN;
//     for(int i = 1;i <= n;i++) {
//       ans = min(ans, bfs(i, -1, adjLs, isVisited));
//     }

//     cout << ans << "\n";
//   }
// }

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct edge {
  int u, v;
  ll w;
  bool operator<(const edge& other) const {
    return w < other.w;
  }
};

void solve() {
  int n, m;
  if (!(cin >> n >> m)) return;

  vector<edge> edges(m);
  for (int i = 0; i < m; i++) {
    cin >> edges[i].u >> edges[i].v >> edges[i].w;
  }

  sort(edges.begin(), edges.end());

  vector<ll> dp(n + 1, 0);

  for (int i = 0; i < m; ) {
    int j = i;
    while (j < m && edges[j].w == edges[i].w) {
      j++;
    }

    vector<pair<int, ll>> updates;
    for (int k = i; k < j; k++) {
      int u = edges[k].u;
      int v = edges[k].v;
      ll w = edges[k].w;

      updates.push_back({u, dp[v] + w});
      updates.push_back({v, dp[u] + w});
    }

    for (auto& p : updates) {
      dp[p.first] = max(dp[p.first], p.second);
    }

    i = j;
  }

  ll ans = 0;
  for (int i = 1; i <= n; i++) {
    ans = max(ans, dp[i]);
  }

  cout << ans << "\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  if (cin >> t) {
    while (t--) {
      solve();
    }
  }
  return 0;
}