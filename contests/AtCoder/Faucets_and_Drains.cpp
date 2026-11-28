#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, m;
  cin >> n >> m;
  vector<string> faucets(n);
  for(auto &i: faucets) cin >> i;

  string ans = "";

  for(int i = 0;i < n;i++) {
    for(int j = 0;j < m;j++) {
      if(faucets[i][j] == 'x') {
        // check col
        int cnt = 0;
        for(int k = 0;k < m;k++) {
          if(faucets[i][k] == 'x') cnt++;
        }
        if(cnt == m) {
          ans = "Faucet ";
          ans += to_string(i + 1);
        }
        else {
          ans += ("Drain ");
          ans += to_string(j + 1);
        }
        break;
      } 
    }
    if(!ans.empty()) break;
  }

  cout << ans << "\n";

  return 0;
}