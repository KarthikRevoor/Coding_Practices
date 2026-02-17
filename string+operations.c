#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>


uint32_t hex_to_int(char *str)
{
    uint32_t result = 0;
    char *temp = str;

    if(*temp =='0')
    {
        temp++;
        if(*temp == 'x' || *temp == 'X')
        {
            temp++;
        }
    }
    while(*temp != '\0')
    {
        result= result<<4;
        if(*temp >= '0' && *temp<='9')
        {
            result = result + *temp - '0';
        }
        else if(*temp >= 'a' && *temp<= 'f')
        {
            result = result + *temp -'a' + 10;
        }
        else if(*temp >= 'A' && *temp<= 'F')
        {
            result = result + *temp -'A' + 10;
        }
        temp++;
    }
    return result;
}

char *int_to_hex(uint32_t num)
{
    const char *map="0123456789abcdef";
    char *out = malloc(9);
    int index = 0;
    //0xABCD
    for(int i =7; i >= 0; i--){
        index = i * 4;
        uint32_t nibble = (num >> index) & 0xF;
        printf("Nibble is %d\n");
        out[7-i] = map[nibble];
    }
    out[8] = '\0';
    //A
    return out;
}

char *reverse_string(char *str)
{
    
    int ln = strlen(str);
    char *temp = str;
    char t;

    for(int i=0; i<(ln/2); i++)
    {
        t = temp[i];
        temp[i] = temp[ln-1-i];
        temp[ln-1-i] = t;
    }
    temp[ln] = '\0';  
    
    return temp;
}








int main()
{
    char a[] = "abcd";
    reverse_string(a);
    printf("%s", a);

    return 0;
}