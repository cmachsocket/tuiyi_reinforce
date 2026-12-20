#include <stdio.h>
#include <stdlib.h>
#include <time.h>
using namespace std;
const int PP = 10000000;
int n, k;
int main()
{
    srand(time(NULL));
    n = 100000;
    k =  rand()%n+1;
    //k = 1;
    printf("%d %d\n", n, k);
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", (rand()*rand()%PP+PP)%PP+1);
    }
    printf("\n");
    return 0;
}
