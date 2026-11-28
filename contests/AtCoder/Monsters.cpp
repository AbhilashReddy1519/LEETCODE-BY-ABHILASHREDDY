// #include <bits/stdc++.h>
// using namespace std;

// using ll = long long;

// ll solve(int idx, int level, vector<vector<ll>>& monsters) {
//   if(idx == monsters.size()) {
//     if(level >= monsters[idx][0]) return monsters[idx][1];
//     else return INT_MAX;
//   }

//   // skip or can't defeat;
//   int skip = INT_MAX, notSkip = INT_MAX;
//   if(monsters[idx][0] <= level) {
//     notSkip = monsters[idx][1] + solve(idx + 1, level + 1, monsters);
//   }

//   skip = solve(idx + 1, level, monsters);

//   return min(skip, notSkip);
// }

// int main() {
//   int n;
//   cin >> n;
//   vector<vector<ll>> nums(n, vector<ll>(2));
//   for(int i = 0;i < n;i++) {
//     cin >> nums[i][0] >> nums[i][1];
//   }
//   ll ans = solve(0, 1, nums);

//   if(ans >= INT_MAX) cout << -1;
//   else cout << ans;
// }


#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = 1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<ll> L(n), P(n);
    for (int i = 0; i < n; i++) {
        cin >> L[i] >> P[i];
    }
    if (L[n - 1] > n) {
        cout << -1 << "\n";
        return 0;
    }
    vector<ll> dp(n, INF);
    dp[0] = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i; j >= 0; j--) {
            if (dp[j] != INF && (1 + j) >= L[i]) {
                dp[j + 1] = min(dp[j + 1], dp[j] + P[i]);
            }
        }
    }
    ll min_stamina_before_n = INF;
    for (int j = 0; j < n; j++) {
        if (1 + j >= L[n - 1]) {
            min_stamina_before_n = min(min_stamina_before_n, dp[j]);
        }
    }

    if (min_stamina_before_n >= INF) {
        cout << -1 << "\n";
    } else {
        cout << min_stamina_before_n + P[n - 1] << "\n";
    }

    return 0;
}