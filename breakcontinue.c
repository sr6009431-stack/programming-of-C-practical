//     
//         
//         {// #include <stdio.h>
// int main()
// {
//     int i = 0;
//     while (i <= 10){
// if (i % 3 == 0)
//             continue;
//         }
//         i++;
//     }
//     printf("%d", i);
//     return 0;
// }



// print star (***** 5 times)
// #include <stdio.h>           
// int main(){
//   for(int i=1;i<=5;i++){
//     for(int j=1;j<=5;j++){
//         printf("*");      
//     }
//     printf("\n");
//   }
//   return 0;
// }


// print star (* ** *** ****)
// for(i=1;i<=n;i++){
// for(j=1;j<=i;j++){
//     printf("*";)
// }printf("\n");
//  }
 
 
//  Print star (****, ***, **, *)
#include <stdio.h>           
 int main(){
  for(int i=4;i>=1;i--){
    for(int j=1;j<=i;j++){
        printf("*");     
    }
    printf("\n");
  } 
  return 0;
}

 #include <stdio.h>           
  int main(){

    int n=8;
    for(int i=1;i<=n;i++){
    for(int j=1; j<=(n-i+1);i++){
    printf("*");}
}printf("\n");
return 0;
  }


// print (1 22 333 4444)
#include <stdio.h>           
int main() {
    int n = 5;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            printf("%d", i);   // i  print 
        }
        printf("\n");
    }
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




// #include <stdio.h>    //(   *    ***  *****)

// int main() {
//     int i, j, n;

//     printf("Enter number of rows: ");
//     scanf("%d", &n);

//     for(i = 1; i <= n; i++) {
//         // print spaces
//         for(j = 1; j <= n - i; j++) {
//             printf(" ");
//         }
//         // print stars
//         for(j = 1; j <= (2*i - 1); j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }


