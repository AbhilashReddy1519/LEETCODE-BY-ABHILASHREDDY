#include <bits/stdc++.h>
using namespace std;

int main() {
  unordered_map<string, int> mp;
  int id = 1;
  int t;
  cin >> t;
  while(t--) {
    string str;
    cin >> str;
    if(mp[str]) cout << mp[str] << "\n";
    else {
      mp[str] = id++;
      cout << mp[str] << "\n";
    }
  }
  
  return 0;
}