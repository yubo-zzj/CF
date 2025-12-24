#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int maxn = 2e5 + 7;
ll det[maxn];
void add(int l, int r) {
    if (l > r)
        return;
    det[l]++;
    det[r + 1]--;
    return;
}
int bk[maxn], bk1[maxn];
int a[maxn];
int n, k, l, r;
void in() {
    memset(det, 0, sizeof(det));
    memset(bk, 0, sizeof(bk));
    memset(bk1, 0, sizeof(bk1));
    cin >> n >> k >> l >> r;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    return;
}
void init() {
    int cur[maxn];
    memset(cur, 0, sizeof(cur));
    for (int i = 1; i <= n; ++i) {
        cur[i] = a[i];
    }
    sort(cur + 1, cur + n + 1);
    int len = unique(cur + 1, cur + n + 1) - cur - 1;
    for (int i = 1; i <= n; ++i) {
        a[i] = lower_bound(cur + 1, cur + len + 1, a[i]) - cur;
    }
    return;
}

int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        in();
        init();
        int sum = 0, sum1 = 0;
        a[n + 1] = maxn - 3; 
        for (int p1 = 1, p2 = 1, p3 = 1; p1 <= n; ++p1) {
            while (sum < k && p2 <= n) {
                if (!bk[a[p2]]) {
                    sum++;
                }
                bk[a[p2]]++;
                p2++;
            }
            while (sum1 <= k && p3 <= n) {
                if (!bk1[a[p3]]) {
                    sum1++;
                }
                bk1[a[p3]]++;
                p3++;
            }
            if (sum == k) {
                if(sum1 == k && p3 == n + 1) {
                    add(p2 - p1, p3 - p1);
                } else if(sum1 == k + 1){
                    add(p2 - p1, p3 - p1 - 1); 
                }
            }
            // cout << p1 << " " << p2 << ' ' << p3 << ' ' << sum << " " << sum1 << endl;
            if (bk[a[p1]] == 1) {
                sum--;
            }
            if (bk1[a[p1]] == 1) {
                sum1--;
            }
            bk[a[p1]]--;
            bk1[a[p1]]--;
        }
        for (int i = 1; i <= n; ++i) {
            det[i] += det[i - 1];
        }
        ll ans = 0;
        for (int i = l; i <= r; ++i) {
            ans += det[i];
        }
        cout << ans << '\n';
    }
    return 0;
}