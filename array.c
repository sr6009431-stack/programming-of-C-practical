#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int g[n];
    for(int a=0;a<n;a++){  
    scanf("%d",&g[a]);
    }
    int sum=0;
    for(int a=0;a<n;a++){
       if(a%2!=0)
    { continue; }
    sum+=g[a];
    
    }
        printf("%d ",sum);
    
    int product=1;
    for(int a=0;a<n;a++){
        product*=g[a]; }
        printf("%d ",product);


    return 0;
}