#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> nums(n);
    for (auto &num : nums) {
        cin >> num;
    }

    vector<ll> ans(n);

    if (n == 1) {
        cout << 0 << '\n';
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            ans[i] = (nums[n - 1] - nums[i]) / 2;
        }
        else if (i == n - 1) {
            ans[i] = (nums[i] - nums[0]) / 2;
        }
        else {
            // 1st to person on right
            ll rightFirst = max(
                (nums[i + 1] - nums[0]) / 2,
                (nums[n - 1] - nums[i]) / 2
            );

            // 1st to person on  left
            ll leftFirst = max(
                (nums[n - 1] - nums[i - 1]) / 2,
                (nums[i] - nums[0]) / 2
            );

            ans[i] = min(rightFirst, leftFirst);
        }

        cout << ans[i] << '\n';
    }

    return 0;
}