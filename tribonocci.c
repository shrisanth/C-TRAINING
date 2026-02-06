#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n;
    long long t0=0,t1=1,t2=2,t3;
    scanf("%d",&n);
    if(n==0){
        printf("0");
    }
    else if(n==1||n==2){
        printf("1");
    }
    else{
        for(int i=3;i<=n;i++){
            t3=t1+t2+t0;
            t0=t1;
            t1=t2;
            t2=t3;
        }
        printf("%lld",t3);
    }

    return 0;
}
