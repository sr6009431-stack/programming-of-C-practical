// function to return square of a no
#include <stdio.h>

int square(int n) {
    int ans =n*n;
    return ans;
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Square of %d is %d\n", n, square(n));

    return 0;
}
