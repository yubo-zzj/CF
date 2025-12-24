#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e3 + 7;
string a[maxn]; 
int main() {
    int t;
    cin >> t; 
    while(t--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i]; 
        }
        string s;
        for (int i = 1; i <= n; ++i) {
            if(a[i] + s < s + a[i]) {
                s = a[i] + s; 
            } else {
                s = s + a[i]; 
            }
        }
        cout << s << '\n'; 
    }
    return 0; 
}