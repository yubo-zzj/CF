#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD = 1e9 + 7;

// 快速幂
ll modpow(ll a, ll e) {
    ll r = 1;
    while (e) {
        if (e & 1) r = r * a % MOD;
        a = a * a % MOD;
        e >>= 1;
    }
    return r;
}

// 矩阵结构
struct Matrix {
    int n;
    vector<vector<ll>> a;
    Matrix(int n, bool ident=false): n(n), a(n, vector<ll>(n,0)) {
        if (ident) {
            for (int i=0;i<n;i++) a[i][i]=1;
        }
    }
    Matrix operator*(const Matrix& o) const {
        Matrix r(n);
        for (int i=0;i<n;i++) {
            for (int k=0;k<n;k++) if (a[i][k]) {
                for (int j=0;j<n;j++) {
                    r.a[i][j] = (r.a[i][j] + a[i][k]*o.a[k][j]) % MOD;
                }
            }
        }
        return r;
    }
};

Matrix modpow(Matrix base, ll exp) {
    Matrix r(base.n,true);
    while (exp) {
        if (exp&1) r = r*base;
        base = base*base;
        exp >>= 1;
    }
    return r;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    while(T--){
        int n; ll m;
        cin >> n >> m;

        // 预处理常数
        ll inv16 = modpow(16, MOD-2);
        ll a = 9 * inv16 % MOD; // 9/16
        ll b = 7 * inv16 % MOD; // 7/16

        // 构造增广矩阵 A (n+1 大小)
        int sz = n+1;
        Matrix A(sz);

        // 构造 T^T 部分
        for(int r=1;r<=n;r++){
            for(int s=r;s<=n;s++){
                ll val = modpow(a, s-r) * b % MOD * a % MOD;
                A.a[s-1][r-1] = val; // 注意转置
            }
        }

        // 构造 S^T 部分
        for(int r=1;r<=n;r++){
            ll num = (1 - modpow(a, n-r+1) + MOD) % MOD;
            ll den = (1 - a + MOD) % MOD;
            ll invden = modpow(den, MOD-2);
            ll val = b*b % MOD * num % MOD * invden % MOD;
            A.a[n][r-1] = val;
        }

        // 最后一行最后一列 = 1
        A.a[n][n] = 1;

        // 初始向量 w0 = [1,0,...,0;0]
        vector<ll> w0(sz,0);
        w0[0] = 1;

        // 快速幂
        Matrix Am = modpow(A,m);

        // 结果向量 w_m = Am * w0
        vector<ll> wm(sz,0);
        for(int i=0;i<sz;i++){
            for(int j=0;j<sz;j++){
                wm[i] = (wm[i] + Am.a[i][j]*w0[j]) % MOD;
            }
        }

        ll Pstop = wm[n]; // 最后一维是停下概率

        // 总 orientations
        ll total = modpow(4, (ll)(n+1) * (m+1) % (MOD-1)); 
        // 注意指数取模 (MOD-1) 因为费马小定理

        ll ans = total * Pstop % MOD;
        cout << ans << "\n";
    }
    return 0;
}
