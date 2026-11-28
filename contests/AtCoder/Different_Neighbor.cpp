#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> nums(n);
  for(auto &i: nums) cin >> i;

  vector<int> ans(n, -1);

  stack<int> st;
  for(int i = 0;i < n;i++) {
    while(!st.empty() && nums[st.top()] != nums[i]) {
      ans[st.top()] = abs(i - st.top());
      st.pop();
    }

    st.push(i);
  }

  while(!st.empty()) st.pop();
  for(int i = n - 1;i >= 0;i--) {
    while(!st.empty() && nums[st.top()] != nums[i]) {
      if(ans[st.top()] == -1) ans[st.top()] = abs(i - st.top());
      else ans[st.top()] = min(ans[st.top()], abs(i - st.top()));
      st.pop();
    }

    st.push(i);
  }

  for(auto i: ans) cout << i << " ";
  return 0;
}