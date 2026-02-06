#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n,i,j,v;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        v=(i+1)%2;

    for(j=0;j<n-i;j++){
        printf("%d",v);
        v=1-v;
    }
        printf("\n");
    }
    return 0;
}
