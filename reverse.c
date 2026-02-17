#include <stdint.h>
#include <stdio.h>

uint32_t reverse(uint32_t num)
{
    uint32_t reversed = 0;

    for(int i=0; i<32; i++)
    {
        reversed = reversed << 1;
        reversed = reversed | (num & 1);
        num = num >>1;
    }

    return reversed;

}

uint32_t endian(uint32_t num)
{
    uint32_t out = 0;

        for(int i=0; i<4;i++)
        {
            out = out << 8;
            out = out |(num & 0xFF);
            num = num >>8;
        }
        return out;

}

int main()
{
    uint32_t result = reverse(0xAA);
    printf("Reversed %x\n", result);
        uint32_t res = endian(0xABCD);
    printf("endian %x\n", res);

    return 0;
}