#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  string str;
  cin >> str;
  
  for(char c: str) {
    if(c == 'A') cout << "Alpha ";
    else if(c == 'B') cout << "Bravo ";
    else cout << "Charlie ";
  }

  return 0;
}