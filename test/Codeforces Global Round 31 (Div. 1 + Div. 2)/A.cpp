#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 7;
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        if (__gcd(l, b) == 1) {
            cout << l - 1 << '\n';
        } else if (__gcd(l, b) == l) {
            cout << a << '\n';
        } else {
            int gcd = __gcd(l, b);
            while (a < l) {
                a += gcd;
            }
            if (a >= l)
                a -= gcd;
            cout << a << '\n';
        }
    }
    return 0;
}