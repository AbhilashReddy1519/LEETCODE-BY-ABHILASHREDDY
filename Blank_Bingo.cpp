#include <bits/stdc++.h>
using namespace std;

int main() {
  vector<string> grid(5);
  for(auto &str: grid) cin >> str;

  int minReq = INT_MAX;
  // check row
  for(int i = 0;i < 5;i++) {
    int cnt = 0;
    for(char c: grid[i]) {
      if(c == 'o') cnt++;
    }

    minReq = min(minReq, 5 - cnt);
  }
  
  // check col
  for(int j = 0;j < 5;j++) {
    int cnt = 0;
    for(int i = 0;i < 5;i++) {
      if(grid[i][j] == 'o') cnt++;
    }
    minReq = min(minReq, 5 - cnt);
  }
  
  // check dia
  int cnt = 0;
  for(int i = 0;i < 5;i++) {
    if(grid[i][i] == 'o') cnt++;
  }
  minReq = min(minReq, 5 - cnt);
  cnt = 0;
  for(int i = 0;i < 5;i++) {
    if(grid[i][5 - i - 1] == 'o') cnt++;
  }
  minReq = min(minReq, 5 - cnt);

  cout << minReq << "\n";
  return 0;

}