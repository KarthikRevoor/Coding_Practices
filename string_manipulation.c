#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

char *reverse_string(char *str)
{
    int ln = strlen(str);
    char *out = str;
    char temp;

    for(int i=0; i<(ln/2); i++)
    {
        temp = out[i];
        out[i] = out[ln -i -1];
        out[ln -i -1] = temp;
    }

    return out;
}

uint32_t hex_to_int(char *str)
{
    char *temp = str;
    uint32_t out=0;

    if(*temp == '0')
    {
        temp++;

        if(*temp == 'x' || *temp == 'X')
        {
            temp++;
        }
    }
    while(*temp!='\0')
    {

        //hex to int IMP: shifting 4 bits!!!
        out=out<<4;
        if(*temp >= '0' && *temp<='9')
        {
            out = out + *temp - '0';
        }
        else if(*temp>='a' && *temp <='f')
        {
            out = out + *temp - 'a'+10;
        }
        else if(*temp>='A' && *temp <='F')
        {
            out = out + *temp - 'A'+10;
        }
        temp++;
    }
    return out;
}


char *int_to_hex(uint32_t num)
{
    //ABCD
    const char *map = "0123456789abcdef";
    int pos =0;
    static char temp[9];

    for(int i=7; i>=0; i--)
    {
        pos = i*4;
        uint32_t nibble = (num>>pos) &0xF;

        temp[7-i] = map[nibble];

    }
    temp[8] = '\0';

    return temp;

}


void *mystrcpy(char *des, const char *src, size_t n)
{
    size_t i =0;
while(i<n && src[i] !='\0')
    {
        des[i] = src[i];
        i++;
    }
    des[i] = '\0'; 
}

void *mystrcpy_2(char *destination, const char *source, size_t num)
{
    int i =0;

    while(i<num && source[i] !='\0')
    {
        destination[i] = source[i];
        i++;
    }

    destination[i] = '\0';
}







int main()
{
    char rev[] = "abcd";
    reverse_string(rev);
    printf("reversed string: %s\n", rev);


    uint32_t int_from_hex = hex_to_int("0xaa");
    printf("Hex to int = %d\n", int_from_hex);


    char *hex = int_to_hex(0xAA);
    printf("Int to Hex is  %s\n", hex);


    char copied[5];
    const char *s = "abcdefhkflfflkfffffffffffff";
    size_t size= 4;
    mystrcpy(copied, s, size);
    printf ("The destination string is %s\n", copied);


    return 0;
}