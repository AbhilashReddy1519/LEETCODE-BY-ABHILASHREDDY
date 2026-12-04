#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--) {
        int n, x, y;
        cin >> n >> x >> y;
        vector<int> A(n), B(n);
        for(int &i: A) cin >> i;
        for(int &i: B) cin >> i;
        x--; y--;
        
        int ans = A[x] * A[y];
        
        // a <==> b
        // i < a < b or i > a > b no pro
        int mi = B[x], mx = B[y];
        if(mi > mx) swap(mi, mx);
        
        for(int i = 0;i < n;i++) {
            if(B[i] > mi && B[i] < mx) ans += A[i] * (A[x] + A[y]);
        }
        
        cout << ans << "\n";
    
    }
}
