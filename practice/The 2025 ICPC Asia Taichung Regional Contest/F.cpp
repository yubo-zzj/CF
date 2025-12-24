#include <bits/stdc++.h>
using namespace std;

const int maxn = 2e5 + 7;
int n, a[maxn], lg[maxn], st[maxn][19];
int p[maxn];

struct E {
    int u, v, w;
    bool operator<(const E &o) const {
        return w < o.w;
    }
};
vector<E> es;

int gcd(int a, int b) {
    return b ? gcd(b, a % b) : a;
}

int query(int l, int r) {
    if (l > r)
        return 0;
    int k = lg[r - l + 1];
    return gcd(st[l][k], st[r - (1 << k) + 1][k]);
}

int find(int x) {
    return p[x] == x ? x : p[x] = find(p[x]);
}

bool uni(int x, int y) {
    int rx = find(x), ry = find(y);
    if (rx == ry)
        return false;
    p[rx] = ry;
    return true;
}

void solve() {
    for (int i = 1; i < n; ++i) {
        es.push_back({i, i + 1, query(i, i + 1)});
    }

    for (int i = 1; i <= n; ++i) {
        int cur = i;
        while (cur < n) {
            int g = query(i, cur);
            int l = cur + 1, r = n, pos = n + 1;
            while (l <= r) {
                int mid = (l + r) >> 1;
                if (query(i, mid) == g) {
                    l = mid + 1;
                } else {
                    pos = mid;
                    r = mid - 1;
                }
            }
            if (pos <= n) {
                es.push_back({i, pos, query(i, pos)});
                cur = pos;
            } else {
                break;
            }
        }
    }

    for (int i = n; i >= 1; --i) {
        int cur = i;
        while (cur > 1) {
            int g = query(cur, i);
            int l = 1, r = cur - 1, pos = 0;
            while (l <= r) {
                int mid = (l + r) >> 1;
                if (query(mid, i) == g) {
                    r = mid - 1;
                } else {
                    pos = mid;
                    l = mid + 1;
                }
            }
            if (pos >= 1) {
                es.push_back({pos, i, query(pos, i)});
                cur = pos;
            } else {
                break;
            }
        }
    }

    sort(es.begin(), es.end());
    for (int i = 1; i <= n; ++i)
        p[i] = i;

    long long ans = 0;
    int cnt = 0;
    for (auto &e : es) {
        if (cnt == n - 1)
            break;
        if (uni(e.u, e.v)) {
            ans += e.w;
            cnt++;
        }
    }
    cout << ans << '\n';
    return;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n;
    lg[0] = -1;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        lg[i] = lg[i >> 1] + 1;
        st[i][0] = a[i];
    }
    for (int j = 1; j <= 18; ++j) {
        for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
            st[i][j] = gcd(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
        }
    }
    solve();
    return 0;
}
