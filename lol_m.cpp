#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
using namespace std;
void solve(){
    int n=100000;
    printf("%d\n",n);
    int la=1;
    printf("%d ",la);
    la=la+(rand()&1)+1;
    printf("%d ",la);
    if(la==2)printf("3 "),la=3;
    else{
        la=la+(rand()&1)+1;
        printf("%d ",la);
    }
    for(int i=3;i<n;i++){
        la=la+(rand()&1)+1;
        printf("%d ",la);
    }
    printf("\n");
}
void solve2(){
    int n=5000000;
    printf("%d\n",n);
    for(int i=1;i<=n;i++){
        printf("%d ",2*i-1);
    }
    printf("\n");
}
int main(int argc,char** argv){
    srand(time(NULL));
    if(argc>1 && strcmp(argv[1],"2")==0) solve2();
    else solve();
    return 0;
}
