#include <stdio.h>
#include <stdint.h>


uint32_t swap(uint32_t num)
{

    uint32_t a, b;
    a = ((num>>0) & 1u);
    b = ((num>>31) & 1u);
    printf("a and b are %d %d\n",a,b);

    num = ((num & ~(1u<<0)) | (b));
    num = ((num & ~(1u<<31)) | (a << 31));

    return num;

}

uint32_t swap_2(uint32_t num){
    int msb = 0;
    int lsb= 0;

    msb = num & 0x80000000;
    lsb = num & 0x1;

    num = (num & ~(1<<0)) & (~(1<<31));

    num = ((num & (msb >> 31)) | (lsb << 31));
    return num;
}

int main()
{
    //0x80
    uint32_t res = swap(0x80000000);
    printf("%x", res);
}