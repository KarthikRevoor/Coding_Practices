#include <stdio.h>
#include <stdint.h> //125 swap 2rd and 5th bit

uint32_t swap (uint32_t num, uint32_t i, uint32_t j)
{

    uint32_t first,second, mask1, mask2;

    first = (num>>i)&0x1;
    printf("%d\n", first);
    second = (num >>j)&0x1;
    printf("%d\n", second);

    num = (num & ~(1<<i) | (second<<i));
    num = (num & ~(1<<j) | (first<<j));

    return num;

}

int main()
{
    uint32_t val = 125;
    uint32_t res = swap(val, 0, 1);
    printf("%d", res);

    return 0;
}