#include <stdio.h>

int main()
{
    int cookie;
    char buffer[80];

    printf("buffer: %08x cookie %08x\n", &buffer, &cookie);
    gets(buffer);

    if (cookie == 0x000d0a00)
        printf("you lose! \n");
}