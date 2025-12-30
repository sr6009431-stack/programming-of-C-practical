#include <stdio.h>

int main(){
    int n;
    printf("enter a number %d");
    scanf("%d",&n);
    int sum=1;
    for(int i=1;i<=n;i++){
        if(i%1==0 && i%n==0){
            sum=sum*i;
            

        }
    }printf("%d",sum);


    return 0;
}