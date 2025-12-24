#include <bits/stdc++.h> 
using namespace std; 
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL); 
    int t;
    cin >> t; 
    while(t--) {
        int n;
        cin >> n;
        string a;
        cin >> a;
        int l = a.length(); 
        a = a + a;
        int ans = 0; 
        for (int i = 0; i < l; ) {
            if(a[i] == '1') {
                int len = 0;
                int j;
                for (j = i + 1; a[j] == '0'; ++j) {
                    ++len; 
                }
                ans = max(ans, len); 
                i = j; 
            } else
                ++i;
        }
        cout << ans << '\n'; 
    }
    return 0; 
}