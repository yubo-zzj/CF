#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 7;
int a[maxn];
using ll = long long; 
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t; 
    while(t--) {
        int n;
        cin >> n;
        int maxa = -1; 
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            maxa = max(maxa, a[i]); 
        }
        ll ans = 0, t = 1; 
        while(maxa) {
            ll s = 0; 
            for (int i = 1; i <= n; ++i) {
                if(a[i] & 1)
                    s++;
                a[i] /= 2; 
            }
            if(s > 1) {
                ans += ((s * (s - 1)) / 2) * t; 
            }
            maxa /= 2;
            t *= 2; 
        }
        cout << ans << '\n'; 
    }
    return 0; 
}