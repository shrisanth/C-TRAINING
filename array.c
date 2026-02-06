#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
int scores[n];
int sum=0;
printf("ENTER 5 SCORES: ");
for(int i=0;i<n;i++){
    scanf("%d",&scores[i]);
    sum+=scores[i];
}
printf("TOTAL SCORES: %d",sum);
return 0;
}
