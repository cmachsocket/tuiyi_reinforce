#include <stdio.h>
#define MAXN 100005
#define ll long long
using namespace std;
ll n, m, op, tl, tr, tk, ty, a[MAXN];
int main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
    }
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld%lld%lld", &op, &tl, &tr);
        if (op == 1)
        {
            ll ans=0;
            for(int i=tl;i<=tr;i++){
                ans+=a[i];
            }
            printf("%lld\n",ans);
        }
        else
        {
            scanf("%lld%lld", &tk, &ty);
            for(int i=tl;i<=tr;i++){
                if(a[i]>tk)a[i]+=ty;
            }
            // for(int i=1;i<=n;i++){
            //     printf("%lld ",a[i]);
            // }
            // puts("");
        }
    }
    return 0;
}