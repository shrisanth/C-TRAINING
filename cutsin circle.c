#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>



int main() {

    int n;
    scanf("%d",&n);
    if(n==1){
        printf("0");
    }
    else if(n%2==0){
        printf("%d",n/2);
    }
    else{
        printf("%d",n);
    }

    return 0;
}
