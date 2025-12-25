#include <bits/stdc++.h>
using std ::cin;
using std ::cout;
using std ::pair;
const int maxn = 2e5 + 7;
int n, a[maxn], min[maxn];
int s[maxn], tp;
pair<int, int> ans[maxn];
void in() {
    memset(s, 0, sizeof(s));
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        min[i] = i;
    }
    return;
}
int main() {
    std ::ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        in();
        tp = 0;
        int cnt = 0;
        for (int i = 1; i <= n; ++i) {
            while (tp && a[i] > s[tp]) {
                ans[++cnt] = {a[i], s[tp]};
                if (min[a[i]] > min[s[tp]])
                    min[a[i]] = min[s[tp]];
                tp--;
            }
            s[++tp] = a[i];
        }
        if (tp == 1) {
            cout << "Yes" << '\n';
            for (int i = 1; i <= cnt; ++i) {
                cout << ans[i].first << ' ' << ans[i].second << '\n';
            }
        } else {
            int flg = 1; 
            for (int i = 2; i <= tp; ++i) {
                if(s[i] > min[s[1]]) {
                    ans[++cnt] = {s[i], min[s[1]]};
                    if(min[s[1]] > min[s[i]])
                        min[s[1]] = min[s[i]];
                } else {
                    flg = 0;
                    break; 
                } 
            }
            if(flg) {
                cout << "Yes" << '\n'; 
                for (int i = 1; i <= cnt; ++i) {
                    cout << ans[i].first << ' ' << ans[i].second << '\n'; 
                }
            } else
                cout << "No" << '\n'; 
        }
    }
    return 0;
}