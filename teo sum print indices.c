#include <stdio.h>


int main() {

    int n,t,i;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    scanf("%d",&t);
    for(i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==t){
                printf("%d %d",i,j);
                return 0;
            }

        }
    }
    return 0;
}
