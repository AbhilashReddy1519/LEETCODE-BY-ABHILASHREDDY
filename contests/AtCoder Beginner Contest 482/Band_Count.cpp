
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h, w, n, q;
    cin >> h >> w >> n >> q;

    vector<int> rows(n), cols(n);

    for (int i = 0; i < n; i++) {
        cin >> rows[i] >> cols[i];
    }

    sort(rows.begin(), rows.end());
    sort(cols.begin(), cols.end());

    while (q--) {
        int type, l, r;
        cin >> type >> l >> r;

        auto left = lower_bound(
            type == 1 ? rows.begin() : cols.begin(),
            type == 1 ? rows.end() : cols.end(), l
        );

        auto right = upper_bound(
            type == 1 ? rows.begin() : cols.begin(),
            type == 1 ? rows.end() : cols.end(), r
        );

        cout << right - left << '\n';
    }
    return 0;
}
