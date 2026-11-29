#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int count[256] = {0};
    int i = 0;

    scanf("%s", str1);
    scanf("%s", str2);

    while(str1[i] != '\0')
    {
        count[(unsigned char)str1[i]]++;
        i++;
    }

    i = 0;

    while(str2[i] != '\0')
    {
        count[(unsigned char)str2[i]]--;
        i++;
    }

    for(i = 0; i < 256; i++)
    {
        if(count[i] != 0)
        {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");

    return 0;
}
