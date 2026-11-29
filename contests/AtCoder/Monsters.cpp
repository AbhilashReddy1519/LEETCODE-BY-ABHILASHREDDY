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