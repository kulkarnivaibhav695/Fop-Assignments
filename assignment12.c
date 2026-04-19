#include <stdio.h>

// Function to find GCD using Euclidean Algorithm
int gcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to find smallest common divisor (>1)
int smallestCommonDivisor(int a, int b) {
    int limit = (a < b) ? a : b;

    for(int i = 2; i <= limit; i++) {
        if(a % i == 0 && b % i == 0) {
            return i;
        }
    }
    return -1; // no common divisor other than 1
}

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    int scd = smallestCommonDivisor(num1, num2);
    int result_gcd = gcd(num1, num2);

    if(scd != -1)
        printf("Smallest Common Divisor: %d\n", scd);
    else
        printf("No common divisor other than 1\n");

    printf("Greatest Common Divisor (GCD): %d\n", result_gcd);

    return 0;
}