// function for prime cheak & factorial of a number
#include <stdio.h>

int isPrime(int n) {
    if (n <= 1)
        return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int factorial(int n) {
    if (n < 0)
        return -1;  // factorial not defined for negative numbers

    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d is a Prime number.\n", num);
    else
        printf("%d is NOT a Prime number.\n", num);
long long result = factorial(num);

    if (result == -1)
        printf("Factorial not defined for negative numbers.\n");
    else
        printf("Factorial of %d = %d\n", num, result);

    return 0;
}
