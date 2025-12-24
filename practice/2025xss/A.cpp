#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e6 + 7;
vector<int> pri;
bool vis[maxn];
void init() {
    for (int i = 2; i <= 2e6; ++i) {
        if (!vis[i])
            pri.push_back(i);
        for (int j : pri) {
            if (i * j > 2e6)
                break;
            vis[i * j] = 1;
            if (!(i % j))
                break;
        }
    }
    return;
}
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin >> t;
    init();
    while (t--) {
        int a, b;
        cin >> a >> b;
        a = __gcd(a, b);
        int ans = 1;
        for (int i : pri) {
            if (!vis[a]){
                ans *= a; 
                break;
            }
            if (a % i == 0) {
                ans *= i;
            }
            while (a % i == 0)
                a /= i;
            if (i > a)
                break;
            
        }
        if (ans == 1)
            cout << 0 << '\n';
        else
            cout << ans << '\n';
    }
    return 0;
}