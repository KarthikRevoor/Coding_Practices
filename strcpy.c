#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include<stdint.h>

char *mystrcpy(char *d, const char *s, size_t n)
{
    char *temp = d;
    while(n!=0)
    {
        n--;
        *temp = *s;
        s++;
        temp++;
    }
    return d;

}

int main()

{
    char *str = "abc";
    size_t num = 3;

    char res[4];   // +1 for null terminator
    mystrcpy(res, str, num);
    res[num] = '\0';

    printf("String after copy: %s\n", res);
    return 0;
    
}