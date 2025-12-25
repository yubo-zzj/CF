#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 7;
int hd[maxn], nxt[maxn << 1], to[maxn << 1], cnt;
void add(int u, int v) {
    nxt[++cnt] = hd[u];
    hd[u] = cnt;
    to[cnt] = v;
    return;
}
int n, m, k;
int dis[maxn], val[maxn];
bool vis[maxn];
queue<pair<int, int>> q; // first->node, second -> distance
void bfs() {
    q.push({1, 0});
    vis[1] = 1;
    while (!q.empty()) {
        const auto &x = q.front();
        dis[val[x.first]] = max(dis[val[x.first]], x.second);
        for (int i = hd[x.first]; i; i = nxt[i]) {
            int v = to[i];
            if (vis[v])
                continue;
            q.push({v, x.second + 1});
            vis[v] = 1; 
        }
        q.pop();
    }
    return;
}
void in() {
    cin >> n >> m >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> val[i];
    }
    for (int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        add(u, v);
        add(v, u);
    }
    return;
}
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    in();
    bfs();
    for (int i = 1; i <= k; ++i) {
        cout << dis[i] << ' ';
    }
    return 0;
}