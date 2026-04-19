#include <stdio.h>

// Recursive function
long long factorialRecursive(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorialRecursive(n - 1);
}

// Iterative function
long long factorialIterative(int n) {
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

    if (num < 0) {
        printf("Factorial not defined for negative numbers\n");
    } else {
        printf("Factorial (Iterative) = %lld\n", factorialIterative(num));
        printf("Factorial (Recursive) = %lld\n", factorialRecursive(num));
    }

    return 0;
}