#include<stdio.h>
#include<math.h>
int main(){

    int n,s,a,b,d;
    printf("ENTER A NUMBER:");
    scanf("%d",&n);
    b=n%10;
    d=(int)log10(n);
    a=n/(int)pow(10,d);
    s=b*(int)pow(10,d)+(n%(int)pow(10,d))/10*10+a;
    printf("%d",s);
    return 0;

}
