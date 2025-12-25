#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 7;
struct node {
    int x, y;
} a[maxn];
int n, r;
void in() {
    cin >> n >> r;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].x >> a[i].y; 
    }
    return; 
}
int main() {
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    in(); 
    
    return 0;
}