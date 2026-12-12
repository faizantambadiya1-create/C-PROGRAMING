#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    // String Length
    printf("\nLength = %d", (int)strlen(str1));

    // String Copy
    strcpy(str2, str1);
    printf("\nCopied String = %s", str2);

    // String Compare
    printf("\nCompare = %d", strcmp(str1, str2));

    // String Concatenation
    strcat(str1, "Hello");
    printf("\nConcatenation = %s", str1);

    return 0;
}