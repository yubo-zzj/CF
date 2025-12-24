#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 7;
int n, k;
int a[maxn];
int sum;
bool check(int maxd) {
    sum = 0;
    int lst = a[1];
    for (int i = 2; i <= n; ++i) {
        if (a[i] - lst >= maxd) {
            lst = a[i];
        } else {
            sum++;
        }
    }
    return sum <= k;
}
void in() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    return;
}
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        in();
        if (n == k + 1) {
            cout << k << '\n';
            for (int i = 2; i <= n; ++i) {
                cout << i << ' ';
            }
            cout << '\n';
        } else if (n == k + 2) {
            cout << k << '\n';
            for (int i = 2; i < n; ++i) {
                cout << i << ' ';
            }
            cout << '\n';
        } else {
            int l = 1, r = 1e9;
            vector<int> ans; 
            int d;
            while (l <= r) {
                int mid = (l + r) >> 1;
                if (check(mid)) {
                    d = mid;
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            }
            int lst = a[1];
            for (int i = 2; i <= n; ++i) {
                if (a[i] - lst < d) {
                    ans.push_back(i); 
                } else {
                    lst = a[i];
                }
            }
            cout << ans.size() << '\n'; 
            for(int i : ans)
                cout << i << ' ';
            cout << '\n';
        }
    }
    return 0;
}
