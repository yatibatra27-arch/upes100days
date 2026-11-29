#include <stdio.h>

int main()
{
    char name[100];
    int i, last = 0;

    fgets(name, sizeof(name), stdin);

    for(i = 0; name[i] != '\0'; i++)
    {
        if(name[i] == ' ')
        {
            last = i + 1;
        }
    }

    printf("%c ", name[0]);

    for(i = 1; i < last; i++)
    {
        if(name[i - 1] == ' ' && i != last)
        {
            printf("%c ", name[i]);
        }
    }

    for(i = last; name[i] != '\0'; i++)
    {
        printf("%c", name[i]);
    }

    return 0;
}
