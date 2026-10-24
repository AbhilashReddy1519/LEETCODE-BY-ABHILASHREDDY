#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

struct Edge {
    int to, digit;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<Edge>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;

        adj[u].push_back({v, c});
    }

    vector<int> dist(n + 1, -1);
    queue<int> q;

    dist[1] = 0;
    q.push(1);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (auto &e : adj[u]) {
            int v = e.to;

            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    vector<vector<int>> levels(n);

    for (int v = 1; v <= n; v++) {
        levels[dist[v]].push_back(v);
    }

    vector<ll> ans(n + 1, 0);
    vector<int> current = {1};
    for (int d = 0; d < n - 1; d++) {
        int minDigit = 10;
        for (int u : current) {
            for (auto &e : adj[u]) {
                if (dist[e.to] == dist[u] + 1) {
                    minDigit = min(minDigit, e.digit);
                }
            }
        }

        vector<int> next;
        vector<bool> added(n + 1, false);

        for (int u : current) {
            for (auto &e : adj[u]) {
                int v = e.to;

                if (dist[v] == dist[u] + 1 &&
                    e.digit == minDigit) {

                    if (!added[v]) {
                        added[v] = true;
                        next.push_back(v);
                    }

                    ans[v] = (ans[u] * 10 + e.digit) % MOD;
                }
            }
        }

        current = move(next);
    }
    for (int v = 2; v <= n; v++) {
        cout << ans[v] << '\n';
    }
    return 0;
}