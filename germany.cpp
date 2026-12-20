#include <stdio.h>
#define MAXN 100005
#define ll long long
using namespace std;
const ll P = 1000000007;
ll n, k, a[MAXN], s[MAXN], jc[MAXN], inv[MAXN], c[MAXN], p[MAXN], anss;
inline ll fpow(ll a, ll n)
{
    ll ans = 1;
    a = a % P;
    while (n) {
        if (n & 1)
            ans = ans * a % P;
        a = a * a % P;
        n >>= 1;
    }
    return ans;
}
int main()
{
    scanf("%lld%lld", &n, &k);
    jc[0] = inv[0] = 1;
    for (int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
        s[i] = (s[i - 1] + a[i]) % P;
        jc[i] = (jc[i - 1] * i) % P;
    }
    /*	inv[maxn - 1] = power(fact[maxn - 1], mod - 2);
        for (int i = maxn - 2; i >= 0; i--) {
                inv[i] = inv[i + 1] * (i + 1) %mod;
        }
    */
    inv[n] = fpow(jc[n], P - 2);
    for (int i = n - 1; i >= 0; i--) {
        inv[i] = inv[i + 1] * (i + 1) % P;
    }
    for (int i = 1; i <= n; i++) {
        // printf("%d %d",jc[i])
        if (i < k)
            continue;
        c[i] = jc[i] * inv[k] % P * inv[i - k] % P;
        p[i] = (p[i - 1] + c[i]) % P;
    }

    for (int r = 1; r <= n; r++) {
        anss = (anss + (s[r] * p[r] % P - s[r - 1] * p[n - r + 1] % P + P) % P) % P;
        // printf("%lld %lld\n",c[r],anss);
    }
    printf("%lld\n", anss);
    return 0;
}
