#include <stdio.h>
#include <string.h>
#include <stdint.h>

uint32_t bin_str_int(const char *str)
{
    uint32_t res = 0; 
    uint32_t count = 0;
    while(*str != '\0')
    {
        res = res << 1;
        if(*str == '1')
        {
            res = res | (1<<0);
        }
        str++;
        count++;
    }
    return res;
}

uint32_t hex_to_int{const char *str}
{ 
    char *temp = *str;
    *temp = *temp | ' ';
    while(*str !='\0')
    {

    }

}

int main()
{
    const char *str= "1000";
    uint32_t result = bin_str_int(str);
    printf("%d", result);

    return 0;
}