#include <stdio.h>

int main()
{
    int a = 10;

    int *ptr;
    int **pptr;

    ptr = &a;
    pptr = &ptr;

    printf("Value of a = %d\n", a);

    printf("Address of a = %p\n", (void*)&a);

    printf("Value of ptr = %p\n", (void*)ptr);

    printf("Value of *ptr = %d\n", *ptr);

    printf("Value of **pptr = %d\n", **pptr);

    return 0;
}