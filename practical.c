// #include <stdio.h>
// int main(){
//     for(int i=1;i<=10;i++){
//         printf("%d\n",i);
//     }
//     return 0;
// }



// #include <stdio.h>
// int main(){
//     int i= 1;
//     while (i<=10)
//     { printf("%d\n",i);
//         i++;   
//     }   
// return 0;
// }




#include <stdio.h>

int main(){
    int n;
    printf("Enter a number =");
    scanf("%d",&n);
    int sum=0;
    for(int i=1;i<=n;i++){
        sum=sum+i;
        sum+=i;
    }
    printf("sum=",sum);
    return 0;
}






// #include<stdio.h>
//   int main(){
//     int n=1;
//     for(int i=1;i<=4;i++){
//         for(int j=1;j<=i;j++){
//             printf("%d",n);
//             n++;
//         }
//             printf(" \n");
            
//     }
//     return 0;
//   }


// #include<stdio.h>  // print (A BC DEF  GHIF)
//   int main(){
//     int n=1;
//     char ch='A';
//     for(int i=1;i<=4;i++){
//         for(int j=1;j<=i;j++){
//             printf("%c",ch);
//             ch++;
//         }

//             printf(" \n");
            
//     }
//     return 0;
//   }




  // #include<stdio.h>  // print (A BB CCC  DDDD)
  // int main(){
  //   char ch='A';
  //   for(int i=1;i<=4;i++){
  //       for(int j=1;j<=i;j++){
  //       printf("%c",ch);   
//         } 
//         ch ++;printf(" \n");     
//     }
//     return 0;
//   }





// int n=1;
// for(int i=1; i=n;){
//   printf("%d",i);
// }
// return 0;
//   }

// #include <stdio.h>

// int main() {

//     int n = 5;
//     int i, k = 0;

//     for (i = 1; i <= n; ++i, k = 0) {
//         for (int j = 1; j <= n - i; ++j) {
//             printf(" ");
//         }
//         while (k != 2 * i - 1) {
//             printf("* ");
//             ++k;
//         }
//         printf("\n");
//     }

//     return 0;
// }



// #include <stdio.h>

// int main() {

//     int n = 5;
//     int i, k = 0;

//     for (i = 1; i <= n; ++i, k = 0) {
//         for (int j = n; j <=n-i; j++) {
//             printf(" ");
//         }
//         while (k != 2 * i - 1) {
//             printf("* ");
//             ++k;
//         }
//         printf("\n");
//     }

//     return 0;
// }



#include<stdio.h>
int main(){
    int marks;
    printf("Enter a number(0-100):");
    scanf("%d",&marks);
    if(marks>30 && marks<=100){
        printf("pass\n");
    } else if(marks>0) {
        printf("fail\n");
}
}
