#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 7;
const double inf = 2e9 + 7;
double c[maxn << 1];
struct _car_ { // bus
    int u, v;
    double t;
} bus[maxn];
double ans[maxn];
int n, m, l;
double x, y;
int pos[maxn];
int cur[maxn << 1], len; // for discretization
void in() {              // input data
    cin >> n >> m >> l >> x >> y;
    for (int i = 1; i <= n; ++i) {
        cin >> bus[i].u >> bus[i].v;
        cur[++len] = bus[i].u;
        bus[i].t = (bus[i].v - bus[i].u) * 1.0 / x + (l - bus[i].v) * 1.0 / y;
    }
    for (int i = 1; i <= m; ++i) {
        cin >> pos[i];
        cur[++len] = pos[i];
        ans[i] = (l - pos[i]) * 1.0 / y; // the time for a people don't take bus
    }
    return;
}
void discretization() { // discretization
    sort(cur + 1, cur + len + 1);
    len = unique(cur + 1, cur + len + 1) - cur - 1;
    for (int i = 1; i <= n; ++i) {
        bus[i].u = lower_bound(cur + 1, cur + len + 1, bus[i].u) - cur;
    }
    for (int i = 1; i <= m; ++i) {
        pos[i] = lower_bound(cur + 1, cur + len + 1, pos[i]) - cur;
    }
    return;
}
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    in();
    discretization();
    for (int i = 0; i <= 4e5; ++i)
        c[i] = inf;
    sort(bus + 1, bus + n + 1, [](const _car_ &a, const _car_ &b) { return a.u < b.u; });
    int p1 = 1;
    for (int i = 0; i <= len; ++i) {
        while (p1 <= n && bus[p1].u <= i) {
            c[i] = min(c[i], bus[p1].t);
            p1++;
        }
        if (i)
            c[i] = min(c[i], c[i - 1]);
    }
    for (int i = 1; i <= m; ++i) {
        cout << fixed << setprecision(10) << min(ans[i], c[pos[i]]) << '\n';
    }
    return 0;
}