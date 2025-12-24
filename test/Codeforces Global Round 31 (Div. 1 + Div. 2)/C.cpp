#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        if (k & 1) {
            cout << n << ' ';
            for (int i = 2; i <= k; ++i) {
                cout << n << ' ';
            }
            cout << '\n';
        } else {
            int a[40];
            memset(a, 0, sizeof(a));
            int l = 0;
            int nn = n;
            while (nn) {
                a[++l] = (nn & 1);
                nn /= 2;
            }
            int p1 = l - 1;
            while (p1) {
                if (a[p1]) {
                    break;
                }
                p1--;
            }
            int t1 = (1 << p1) - 1;
            int t2 = n ^ t1;
            cout << t1 << ' ' << t2 << ' ';
            for (int i = 3; i <= k; ++i) {
                cout << n << ' ';
            }
            cout << '\n';
        }
    }
    return 0;
}