#include <bits/stdc++.h>
using namespace std;
bool vis[1005];
vector<int> pri;
void init() {
    for (int i = 2; i <= 1001; ++i) {
        if (!vis[i])
            pri.push_back(i);
        for (int j : pri) {
            if (i * j > 1001)
                break;
            vis[i * j] = 1;
            if (!(i % j))
                break;
        }
    }
    return;
}
int main() {
    // ios_base ::sync_with_stdio(false);
    // cin.tie(NULL);
    init();
    int k;
    cin >> k;
    if (k == 1) {
        cout << 3 << " " << 3 << " " << 2 << " " << 2 << endl;
        cout << "111" << endl << "111" << endl << "111" << endl;
    } else {
        if (!vis[k + 1]) {
            cout << -1 << endl;
        } else {
            k = k + 1;
            int minp = -1;
            for (int i : pri) {
                if (!(k % i)) {
                    minp = i;
                    break;
                }
            }
            int maxp = k / minp;
            cout << minp + 1 << " " << maxp + 1 << " 2 2" << endl;
            for (int i = 1; i <= minp + 1; ++i) {
                if (i == 1 || i == minp + 1) {
                    for (int j = 1; j <= maxp + 1; ++j) {
                        cout << 1;
                    }
                } else {
                    cout << 1;
                    for (int j = 2; j < maxp + 1; ++j) {
                        cout << 0;
                    }
                    cout << 1;
                }
                cout << endl;
            }
        }
    }
    return 0;
}
