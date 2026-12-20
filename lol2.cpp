#include <stdio.h>
#define MAXN 15
using namespace std;
int n, v[MAXN], s[MAXN], a[MAXN], ans;
inline int aps(int x)
{
    return x > 0 ? x : -x;
}
void dfs(int x)
{
    if (x == n)
    {
        for (int i = 1; i < n; i++)
        {
            if (aps(s[i] - s[i + 1]) > 2)
            {
                return;
            }
        }
        ans++;
        // for (int i = 1; i <= n; i++)
        // {
        //     printf("%d ", s[i]);
        // }
        // printf("\n");
    }
    for (int i = 1; i <= n; i++)
    {
        if (!v[i])
        {
            s[x + 1] = a[i];
            v[i] = 1;
            dfs(x + 1);
            v[i] = 0;
        }
    }
}
int main()
{
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
    }
    //puts("\n");
    dfs(0);
    printf("%d\n", ans);
    return 0;
}