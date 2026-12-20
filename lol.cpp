#include <stdio.h>
#define ll long long
#define MAXN 10000005
using namespace std;
const ll P = 1000000007;
ll n, a[MAXN], f[MAXN], g[MAXN], h[MAXN];
bool flag = 0;
int main()
{
    scanf("%lld", &n);
    // f1[i]=(f2[i-1]+f1[i-1])%p;
    // f2[i]=(f1[i-2]+2)%p;
    // f3[i]=(f3[i-1]+f1[i-1])%p;
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        if (a[i] - a[i - 1] > 2)
        {
            printf("0");
            return 0;
        }
    }
    if (a[2] == 2)
    {
        f[1] = 2,
        f[2] = 2,
        g[2] = 2,
        h[2] = 2;
    }
    else
    {
        g[2] = h[2] = 0,
        f[2] = 2,
        flag = 1;
    }
    for (int i = 3; i < n; i++)
    {
        if (a[i] - a[i - 1] == 1)
        {
            f[i] = (g[i - 1] + f[i - 1]) % P;
            if (a[i - 1] - a[i - 2] == 1)
                g[i] = f[i - 2];
            if (!flag)
                g[i] = (g[i] + 2) % P;
            // printf("? %lld %lld\n", f[i - 2], g[i]);
            h[i] = (h[i - 1] + f[i - 1]) % P;
        }
        else
        {
            flag = 1;
            h[i] = g[i] = 0;
            f[i] = f[i - 1];
        }
        // if (a[i] - a[i - 1] == 1)
        //     printf("add:%lld | %lld %lld %lld\n", a[i - 1] + 1, f[i - 1], g[i - 1], h[i - 1]);
        // else
        //     printf("add:%lld | %lld\n", a[i - 1] + 2, f[i - 1] % P);
    }

    if (a[n] - a[n - 1] == 1)
        printf("%lld\n", ((f[n - 1] + g[n - 1]) % P + h[n - 1]) % P);
    else
        printf("%lld\n", f[n - 1] % P);
    //printf("?");
    return 0;
}