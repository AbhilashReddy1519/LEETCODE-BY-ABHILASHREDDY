#include <bits/stdc++.h>
using namespace std;

int main() {
  int a,b;
  cin >> a >> b;
  if(a > 0 && b > 0 && a < b) cout << "Yes";
  else if(a < 0 && b < 0 && a > b) cout << "Yes";
  else cout << "No";

  return 0;
}