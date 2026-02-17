#include <stdio.h>
#include <string.h>

char* to_upper(char *ch)
{
    while(*ch != '\0')
    {
        *ch = *ch & '_';
        ch++;
    }   
}

char *to_lower(char *ch)
{
    while(*ch!='\0')
    {
        *ch = *ch | ' ';
        ch++;
    }
}


char *invert(char *ch)
{
    while (*ch != '\0')
    {
        *ch = *ch ^ ' ';
        *ch ++;
    }
    
}

int find_pos(char ch)
{
    int pos;
    pos = ch & 31;

    return pos;
}

int main()
{
   char str[] = "abc";
    to_upper(str);
    printf("uppercase = %s\n", str);
    to_lower(str);
    printf("lowercawse = %s\n", str);
    invert(str);
    printf("inverted = %s\n", str);
  

    char p;

    p = find_pos ('A');
    printf("the position is %d\n", p);


      return 0;


}

