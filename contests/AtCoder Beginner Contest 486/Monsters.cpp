#include <bits/stdc++.h>
#define spread(x) (x).begin(), (x).end()
#define sz(x) (x).size()
using namespace std;

using ll = long long;
const ll inf = 1e18 + 5;

inline int getT() {
  int t;
  cin >> t;
  return t;
}

ll solve(ll idx, ll level, vector<ll>& L, vector<ll>& P, vector<vector<ll>>& dp) {
  if(idx == sz(L) - 1) {
    if(level >= L[idx]) return P[idx];
    else return inf;
  }
  if(dp[idx][level] != -1) return dp[idx][level];
  ll skip = inf, notSkip = inf;
  if(level >= L[idx]) {
    notSkip = P[idx] + solve(idx + 1, level + 1, L, P, dp);
  }
  skip = solve(idx + 1, level, L, P, dp);
  return dp[idx][level] = min(skip, notSkip);
}

void test_case() {
  int n;
  cin >> n;
  vector<ll> L(n), P(n);
  for(int i = 0;i < n;i++) {
    cin >> L[i] >> P[i];
  }
  if(L.back() > n) {
    cout << -1;
    return;
  }
  vector<vector<ll>> dp(n, vector<ll>(n + 1, -1));
  ll ans = solve(0, 1, L, P, dp);

  for(int i = 0; i < n;i++) {

  }
  if(ans >= inf) cout << -1;
  else cout << ans;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1; // getT();
  while(t--) {
    test_case();
  }

  return 0;
}