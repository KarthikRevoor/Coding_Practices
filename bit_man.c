#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

uint32_t remove_last_bit(uint32_t num)
{
    return num & (num-1);
}

uint32_t count_set_bits(uint32_t num)
{
    uint32_t count = 0;
    while(num!=0)
    {
        num = num & (num - 1);
        count++;
    }
    return count;
    
}

uint32_t pos_last_bit(uint32_t num)
{
    return num & ~(num-1);
}

int main()
{
    uint32_t last = remove_last_bit(0xAA);
    printf("Last bit set is %x \n", last);
    uint32_t c;
    c = count_set_bits (0xAA);
    printf("total bit set is %d\n", c);

    uint32_t pos = pos_last_bit(0xAA);
    printf("the last set bit is %d", pos);

return 0;
}