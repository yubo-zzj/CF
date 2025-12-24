#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int maxn = 1e5 + 7;
inline int read() {
    int s = 0;
    char ch = getchar();
    while (!isdigit(ch))
        ch = getchar();
    while (isdigit(ch))
        s = s * 10 + (ch ^ 48), ch = getchar();
    return s;
}
struct node {
    ll x, y, z;
} a[maxn];
ll sx, sy, sz;
int n, m;
int main() {
    // ios_base ::sync_with_stdio(false);
    // cin.tie(NULL);
    cin >> n >> m;
    for (int i = 1; i <= n * m; ++i) {
        a[i].x = read(), a[i].y = read(), a[i].z = read();
        sx += a[i].x;
        sy += a[i].y;
        sz += a[i].z;
    }
    double ssx = sx * 1.0 / (n * 1.0 * m * 1.0);
    double ssy = sy * 1.0 / (n * 1.0 * m * 1.0);
    double ssz = sz * 1.0 / (n * 1.0 * m * 1.0);
    if (ssx - floor(ssx) >= 0.5)
        sx = ceil(ssx);
    else
        sx = floor(ssx);
    if (ssy - floor(ssy) >= 0.5)
        sy = ceil(ssy);
    else
        sy = floor(ssy);
    if (ssz - floor(ssz) >= 0.5)
        sz = ceil(ssz);
    else
        sz = floor(ssz);
    // cout << sx << " " << sy << " " << ssz << endl; 
    ll ans = 0;
    for (int i = 1; i <= n * m; ++i) {
        ans += (a[i].x - sx) * (a[i].x - sx);
        ans += (a[i].y - sy) * (a[i].y - sy);
        ans += (a[i].z - sz) * (a[i].z - sz);
    }
    cout << ans << endl;
    return 0;
}