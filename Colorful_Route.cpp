
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,int>>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;

        adj[u].push_back({v, c});
    }

    if (n == 1) {
        cout << 0 << '\n';
        return 0;
    }

    // firstColor[u] = first incoming color encountered
    vector<int> firstColor(n + 1, -1);

    // Whether the second distinct color was processed
    vector<bool> secondProcessed(n + 1, false);

    // State: {city, previous color, distance}
    queue<tuple<int,int,int>> q;

    // Initially, no previous color
    q.push({1, -1, 0});

    // Each (city, color) state is visited once
    unordered_set<long long> visited;

    // Starting city has already expanded all outgoing edges
    firstColor[1] = -2;
    secondProcessed[1] = true;

    while (!q.empty()) {
        auto [u, prevColor, d] = q.front();
        q.pop();

        if (u == n) {
            cout << d << '\n';
            return 0;
        }

        for (auto [v, color] : adj[u]) {

            bool allowed = false;

            if (prevColor == -1) {
                // Initial state: any color is allowed
                allowed = true;
            }
            else if (firstColor[u] == -1) {
                firstColor[u] = prevColor;

                // First actual incoming color
                allowed = (color != prevColor);
            }
            else if (firstColor[u] != -2 &&
                     firstColor[u] != prevColor &&
                     !secondProcessed[u]) {

                secondProcessed[u] = true;

                // Second distinct incoming color
                allowed = (color == firstColor[u]);
            }

            if (!allowed)
                continue;

            long long key =
                (static_cast<long long>(v) << 32) |
                static_cast<unsigned int>(color);

            if (visited.count(key))
                continue;

            visited.insert(key);
            q.push({v, color, d + 1});
        }
    }

    cout << -1 << '\n';

    return 0;
}
