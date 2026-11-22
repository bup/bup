
#include <stdio.h>

int main(int argc, char **argv)
{
    int probe = 42;
    if (*((char *) &probe))
        printf("endian: little\n");
    return 0;
}
