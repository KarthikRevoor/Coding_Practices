#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

void check_bit(uint32_t num, uint32_t bit)
{
    if((num>>bit) & 1)
    {
        printf("true\n");
    }
    else 
    {
        printf("false\n");
    }
}

uint32_t set_bit(uint32_t num, uint32_t bit)
{
    num= num | (1<<bit);

    return num;
}

uint32_t reset_bit(uint32_t num, uint32_t bit)
{
    num= num & ~(1<<bit);

    return num;
}


uint32_t toggle_bit(uint32_t num, uint32_t bit)
{
    uint32_t mask = (1<<bit);
    num= mask ^ num;

    return num;
}



int main()
{
    check_bit(0xAA, 2);
    uint32_t set = set_bit(0xAA, 2);
    uint32_t reset = reset_bit(0xAA, 3);
    uint32_t tog = toggle_bit(0xAA, 2);
    printf ("After setting = %x \n After resetting = %x \n After toggline = %x \n", set, reset, tog);

    return 0;
}