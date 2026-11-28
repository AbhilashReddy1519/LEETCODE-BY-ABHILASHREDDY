#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, m;
  cin >> n >> m;
  set<int> st;
  for(int i = 0;i < n;i++) {
    int p;
    cin >> p;
    st.insert(p);
  }
  for(int i = 0;i < m;i++) {
    int u, v;
    cin >> u >> v;
    st.erase(u);
    st.insert(v);
  }

  for(auto i: st) cout << i << " ";

  return 0;
}
