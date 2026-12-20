#include <algorithm>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAXN 500005
using namespace std;
int w[MAXN];
int main()
{
    srand(time(NULL));
    int n = 500000, m = 500000;
    printf("%d %d\n", n, m);
    for (int i = 1; i <= n; i++)
        w[i] = i;
    random_shuffle(w + 1, w + n + 1);
    for (int i = 1; i <= n; i++) {
        printf("%d ", w[i]);
    }
    printf("\n");
    for (int i = 1; i < n; i++) {
        int tx = rand() % i + 1;
        printf("%d %d\n", tx, i + 1);
    }
    // for (int i = 1; i < n; i++) {
    //     if (i == 250000)
    //         printf("%d %d\n", 1, i);
    //     else
    //         printf("%d %d\n", i, i + 1);
    // }
    for (int i = 1; i <= m; i++) {
        printf("%d\n", rand() % (n * 2) + 1);
    }
    return 0;
}
