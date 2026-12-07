
#include <stdio.h>

union Data
{
    int num;
    char ch;
};

int main()
{
    union Data d;

    printf("Size of union: %lu bytes\n", sizeof(d));

    d.num = 10;
    printf("Integer value: %d\n", d.num);

    d.ch = 'A';
    printf("Character value: %c\n", d.ch);

    printf("After assigning character, integer value: %d\n", d.num);

    return 0;
}

//output:
//Size of union: 4 bytes
//Integer value: 10
//Character value: A
//After assigning character, integer value: 65