#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int i;

    printf("Array Elements and Addresses:\n");

    for(i = 0; i < 5; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
        printf("Address = %p\n", (void*)&arr[i]);
    }

    return 0;
}