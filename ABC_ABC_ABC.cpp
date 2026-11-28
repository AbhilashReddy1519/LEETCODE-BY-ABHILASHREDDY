// #include <bits/stdc++.h>
// using namespace std;

// int solve(int idx, string& str, int splits) {
//   if(idx == str.length()) {
//     if(splits >= 3) return 1;
//     else return 0;
//   }
//   if(splits == 3) return 0;
//   set<char> st;
//   int ans = 0;
//   for(int i = idx;i < str.length();i++) {
//     st.insert(str[i]);
//     //  take
//     if(st.size() == 3) {
//       ans += solve(i + 1, str, splits + 1);
//     }
//   }
  
//   return ans;
// }


// int main() {
//   int n;
//   cin >> n;
//   string str;
//   cin >> str;

//   int ans = 0;
//   ans = solve(0, str, 0);
//   cout << ans << "\n";

//   return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<array<int, 3>> nxt(n + 1);

    nxt[n] = {n, n, n};

    // Build next occurrence array
    for (int i = n - 1; i >= 0; i--) {
        nxt[i] = nxt[i + 1];
        nxt[i][s[i] - 'A'] = i;
    }

    // First occurrence of A, B, C
    int first[3] = {n, n, n};

    // Last occurrence of A, B, C
    int last[3] = {-1, -1, -1};

    for (int i = 0; i < n; i++) {
        first[s[i] - 'A'] =
            min(first[s[i] - 'A'], i);

        last[s[i] - 'A'] = i;
    }

    int L = max({first[0], first[1], first[2]});
    int R = min({last[0], last[1], last[2]});

    if (L == n || R == -1) {
        cout << 0 << '\n';
        return 0;
    }

    long long ans = 0;

    // First split position
    for (int i = L + 1; i < n; i++) {

        int farthest = max({
            nxt[i][0],
            nxt[i][1],
            nxt[i][2]
        });

        if (farthest == n)
            continue;

        ans += max(0, R - farthest);
    }

    cout << ans << '\n';

    return 0;
}
