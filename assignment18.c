#include <stdio.h>
#include <string.h>

int main() {
    char str[100], str2[100], rev[100];
    int i, length = 0, flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter another string for equality check: ");
    scanf("%s", str2);

    // Length of string
    while (str[length] != '\0') {
        length++;
    }
    printf("Length of string = %d\n", length);

    // String reversal
    for (i = 0; i < length; i++) {
        rev[i] = str[length - i - 1];
    }
    rev[length] = '\0';
    printf("Reversed string = %s\n", rev);

    // Palindrome check
    for (i = 0; i < length; i++) {
        if (str[i] != rev[i]) {
            flag = 0;
            break;
        }
    }
    if (flag)
        printf("The string is a Palindrome\n");
    else
        printf("The string is not a Palindrome\n");

    // Equality check
    if (strcmp(str, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    // Substring check
    if (strstr(str, str2) != NULL)
        printf("Substring found in main string\n");
    else
        printf("Substring not found in main string\n");

    return 0;
}