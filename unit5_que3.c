
#include <stdio.h>

int main()
{
    int a = 10;
    int *ptr;
    int **pptr;

    ptr = &a;
    pptr = &ptr;

    printf("Value of a = %d\n", a);
    printf("Value using pointer = %d\n", *ptr);
    printf("Value using double pointer = %d\n", **pptr);

    return 0;
}

//output:
//Value of a = 10
//Value using pointer = 10
//Value using double pointer = 10