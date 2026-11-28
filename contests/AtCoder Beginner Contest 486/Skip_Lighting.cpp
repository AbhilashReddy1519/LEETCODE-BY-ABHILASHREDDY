#include <bits/stdc++.h>
#define spread(x) (x).begin(), (x).end()

using namespace std;

inline int getT() {
  int t;
  cin >> t;
  return t;
}

void solve() {
  int n, k;
  cin >> n >> k;
  string str;
  cin >> str;

  int ans = 0;
  for(int i = 0;i < n;i++) {
    if(str[i] == 'o' && (i < k || str[i - k] == '.')) ans++;
  }

  cout << ans;
  // string curr(n, '.');
  // int ans = 0;
  // int i = 0;
  // // int j = 0;
  // while(curr != str) {
  //   while(i < n && (str[i] == '.' || curr[i] == 'o')) i++;
  //   int j = i;
  //   ans++;
  //   while(i < n) {
  //     if(str[i] == '.') break;
  //     else {
  //       curr[i] = 'o';
  //       i+=k;
  //     }
  //   }
  //   i = j + 1;
  // }
  // cout << ans;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1; // getT();
  while(t--) {
    solve();
  }

  return 0;
}