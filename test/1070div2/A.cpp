#include <bits/stdc++.h>
using namespace std;
const int maxn = 107;
int a[maxn];
int sum[maxn]; 
int main() {
    int t;
    cin >> t; 
    while(t--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        int ans = 0; 
        int maxa = a[1];
        for (int i = 2; i <= n; ++i) {
            if(a[i] < maxa) {
                ans++; 
            }
            if(a[i] > maxa) {
                maxa = a[i]; 
            }
        }
        cout << ans << '\n'; 
    }
    return 0; 
}