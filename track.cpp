#include <algorithm>
#include <list>
#include <queue>
#include <stdio.h>
#define MAXN 500005
using namespace std;
class node {
public:
    int c, id, ans;
} qc[MAXN];
class nd {
public:
    int x, l, r;
    nd(int xx, int ll, int rr)
    {
        x = xx, l = ll, r = rr;
    }
};
int n, m, a[MAXN], tx, ty, b[MAXN], vis[MAXN];
int fl2;
list<pair<int, int>> g[MAXN];
list<int> og[MAXN];
queue<nd> q;
// void dfs_i(int x, int fa)
// {
//     for (auto it : og[x]) {
//         if (it == fa)
//             continue;
//         g[x].push_back({ a[it], it });
//         dfs_i(it, x);
//     }
// }
inline bool cmp(node x, node y)
{
    return x.c < y.c;
}
inline bool cpx(node x, node y)
{
    return x.id < y.id;
}
inline void solve(int x0, int l0, int r0)
{
    // printf("%d %d\n",l,r);
    q.push(nd(x0, l0, r0));
    while (!q.empty()) {
        nd Q = q.front();
        q.pop();
        int x = Q.x, l = Q.l, r = Q.r;
        vis[x] = 1;
        g[x].sort();
        // printf("%d s!\n", x);
        for (auto it : g[x]) {
            if (vis[it.second])
                continue;
            int pos = upper_bound(qc + l, qc + r + 1, (node) { it.first, 0 }, cmp) - qc;
            // printf("%d %d %d %d %d xx\n", x, it.first, l, r, pos);
            if (pos == l)
                continue;
            q.push(nd(it.second, l, pos - 1));
            // solve(it.second, x, l, pos - 1);
            l = pos;
            if (pos == r + 1) {
                continue;
            }
        }
        b[l] += x;
        b[r + 1] -= x;
    }
}
int main()
{

    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i < n; i++) {
        scanf("%d%d", &tx, &ty);
        g[tx].push_back({ a[ty], ty });
        g[ty].push_back({ a[tx], tx });
    }
    for (int i = 1; i <= m; i++) {
        scanf("%d", &qc[i].c);
        qc[i].id = i;
    }
    // dfs_i(1, 0);
    // for (int i = 1; i <= n; i++) {
    //     g[i].sort();
    // }
    sort(qc + 1, qc + 1 + m, cmp);
    solve(1, 1, m);
    for (int i = 1; i <= m; i++) {
        qc[i].ans = qc[i - 1].ans + b[i];
        // printf("%d d s\n", b[i]);
    }
    // if(n==m)sort(ans+1,ans+1+n,cpx);
    // else
    sort(qc + 1, qc + 1 + m, cpx);
    for (int i = 1; i <= m; i++) {
        printf("%d\n", qc[i].ans);
    }
    return 0;
}
/*
5 4
6 7 5 4 2
1 2
1 3
3 4
3 5
2 8
2 4
2 1
2 3
*/
