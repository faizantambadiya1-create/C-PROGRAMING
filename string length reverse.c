#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("String Length = %d\n", (int)strlen(str));

    strrev(str);

    printf("Reversed String = %s", str);

    return 0;
}