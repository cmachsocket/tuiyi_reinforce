#include <stdio.h>
#include <cmath>
#include <algorithm>
#define MAXN 100005
#define MAXK 505
#define ll long long
using namespace std;
class node
{
public:
    ll b[MAXK];
    ll s, pos;
    int l, r;
} t[MAXK];
class egd
{
public:
    ll x, id;
} a[MAXN];
inline bool cmp(egd x, egd y)
{
    return x.x < y.x;
}
int n, m, bel[MAXN], sn, op, tl, tr, tk, ty;
inline void pushdown(int k)
{
    a[t[k].l].x = t[k].b[1];
    t[k].s = a[t[k].l].x;
    for (int i = t[k].l + 1; i <= t[k].r; i++)
    {
        a[i].x = a[i - 1].x + t[k].b[i - t[k].l + 1];
        t[k].s += a[i].x;
    }
}
inline void pushup(int k)
{
    t[k].b[1] = a[t[k].l].x;
    for (int i = t[k].l + 1; i <= t[k].r; i++)
    {
        t[bel[i]].b[i - t[bel[i]].l + 1] = a[i].x - a[i - 1].x;
    }
}
inline void mkku()
{
    for (int i = 1; i <= n; i++)
    {
        bel[i] = (i - 1) / sn + 1;
        t[bel[i]].s += a[i].x;
    }
    for (int i = 1;; i++)
    {
        t[i].l = (i - 1) * sn + 1;
        t[i].r = min(i * sn, n);
        sort(a + t[i].l, a + t[i].r + 1, cmp);
        t[i].pos = t[i].r + 1;
        if (t[i].r == n)
            break;
    }
    for (int i = 1; i <= n; i++)
    {
        if (t[bel[i]].l == i)
            t[bel[i]].b[1] = a[i].x;
        else
            t[bel[i]].b[i - t[bel[i]].l + 1] = a[i].x - a[i - 1].x;
    }
}
inline ll qask(int l, int r)
{
    ll k = bel[l], ans = 0;
    pushdown(k);
    for (int i = t[k].l; i <= t[k].r; i++)
    {
        if (l <= a[i].id and a[i].id <= r)
            ans += a[i].x;
    }
    if (bel[l] == bel[r])
        return ans;
    k = bel[r];
    pushdown(k);
    for (int i = t[k].l; i <= t[k].r; i++)
    {
        if (l <= a[i].id and a[i].id <= r)
            ans += a[i].x;
    }
    for (int k = bel[l] + 1; k < bel[r]; k++)
    {
        ans += t[k].s;
    }
    return ans;
}
inline void ch(int l, int r)
{
    int k = bel[l];
    pushdown(k);
    for (int i = t[k].l; i <= t[k].r; i++)
    {
        if (l <= a[i].id and a[i].id <= r and a[i].x > tk)
        {
            a[i].x += ty;
            t[k].s += ty;
            if (i == t[k].l)
                t[k].b[1] = a[i].x;
            else
                t[k].b[i - t[k].l + 1] = a[i].x - a[i].id;
        }
    }
    pushup(k);
    // sort(a+t[k].l,a+t[k].r+1,cmp);
    if (bel[l] == bel[r])
        return;
    k = bel[r];
    pushdown(k);
    for (int i = t[k].l; i <= t[k].r; i++)
    {
        if (l <= a[i].id and a[i].id <= r and a[i].x > tk)
        {
            a[i].x += ty;
            t[k].s += ty;
            if (i == t[k].l)
                t[k].b[1] = a[i].x;
            else
                t[k].b[i - t[k].l + 1] = a[i].x - a[i].id;
        }
    }
    pushup(k);
    // sort(a+t[k].l,a+t[k].r+1,cmp);
    for (int k = bel[l] + 1; k < bel[r]; k++)
    {
        t[k].pos=upper_bound(a+t[k].l,a+t[k].r+1,(egd){tk,0},cmp)-a;
        // while (t[k].pos != t[k].l and a[t[k].pos - 1].x > tk)
        //     t[k].pos--;
        if (t[k].pos == t[k].r + 1)
            continue;
        t[k].s += (t[k].r - t[k].pos + 1) * ty;
        t[k].b[t[k].pos - t[k].l + 1] += ty;
        t[k].b[t[k].r + 1 - t[k].l + 1] -= ty;
    }
}
int main()
{
    scanf("%d%d", &n, &m);
    sn = sqrt(n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i].x);
        a[i].id = i;
    }
    mkku();
    for (int i = 1; i <= m; i++)
    {
        scanf("%d%d%d", &op, &tl, &tr);
        if (op == 1)
        {
            printf("%lld\n", qask(tl, tr));
        }
        else
        {
            scanf("%d%d", &tk, &ty);
            ch(tl, tr);
        }
    }
    // for (int i = 1; i <= n; i++)
    // {
    //     printf("%lld ", qask(i, i));
    // }
    return 0;
}
