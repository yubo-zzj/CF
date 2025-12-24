#include <bits/stdc++.h>
using namespace std;
int a1[3] = {0, 12, 21};
int a2[7] = {0, 123, 132, 213, 231, 312, 321};
int a3[25] = {0, 1234, 1243, 1324, 1342, 1423, 1432, 2134, 2143, 2314, 2341, 2413, 2431, 3124, 3142, 3214, 3241, 3412,
    3421, 4123, 4132, 4213, 4231, 4312, 4321};
int same(int a, int b) {
    int res = 0;
    while (a) {
        res += (a % 10 == b % 10);
        a /= 10;
        b /= 10;
    }
    return res;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, j, k;
        cin >> n >> j >> k;
        if (n == 12) {
            cout << same(a1[j], a1[k]) << "A" << 2 - same(a1[j], a1[k]) << "B" << endl;
        } else if (n == 123) {
            cout << same(a2[j], a2[k]) << "A" << 3 - same(a2[j], a2[k]) << "B" << endl;
        } else if (n == 1234) {
            cout << same(a3[j], a3[k]) << "A" << 4 - same(a3[j], a3[k]) << "B" << endl;
        }
    }
    return 0;
}