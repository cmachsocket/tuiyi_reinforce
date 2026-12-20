#include<stdio.h>
#include<algorithm>
#include<time.h>
#include<stdlib.h>
using namespace std;
void solve(){
    int n=20,m=20,tk=100,rk;
    rk=tk;
    printf("%d %d\n",n,m);
    for(int i=1;i<=n;i++){
        printf("%d ",rand()%tk+1);
    }
    printf("\n");
    for(int i=1;i<=m;i++){
        int op=rand()&1;
        int tx=rand()%n+1,ty=rand()%n+1;
        //int tx=rand()%100+1,ty=n-rand()%100;
        if(tx>ty)swap(tx,ty);
        printf("%d %d %d ",op+1,tx,ty);
        if(op){
            rk=rand()%rk+1;
            //rk=max(rk-3,0);
            //rk=0;
            printf("%d %d",rk,(rand()*rand()%tk+tk)%tk+1);
        }
        printf("\n");
    }
}
int main(){
    srand(time(NULL));
    solve();
    return 0;
}
