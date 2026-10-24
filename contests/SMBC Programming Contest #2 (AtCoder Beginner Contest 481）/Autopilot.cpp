#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, s, t;
    cin >> n >> m >> s >> t;

    vector<vector<int>> adjLs(n + 1);
    vector<int> mn(n + 1, INT_MAX);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adjLs[u].push_back(v);
        mn[u] = min(mn[u], v);
    }

    vector<int> dist(n + 1, INT_MAX);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    dist[s] = 0;
    pq.push({0, s});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d != dist[u]) continue;

        if (u == t) {
            cout << d << '\n';
            return 0;
        }

        for (int v : adjLs[u]) {
            int w = (v == mn[u]) ? 0 : 1;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    cout << -1 << '\n';

    return 0;
}