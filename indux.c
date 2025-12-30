// #include <stdio.h>    // (4444 333 22 1)       
//  int main(){
//   for(int i=4;i>=1;i--){
//     for(int j=1;j<=i;j++){
//         printf("%d",i);     
//     }
//     printf("\n");
//   } 
//   return 0;
// }


#include <stdio.h>

int main() {
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++) {
        printf("%d * %d = %d\n", n, i, n * i);
    }

    return 0;
}
