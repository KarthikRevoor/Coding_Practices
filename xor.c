#include <stdio.h>

int get_single_number (int arr[], size_t n)
{
    int res = 0;
    for (int i=0; i<n; i++)
    {
        res = arr[i] ^ res;
    }
    return res;
}

void swap_number(int *a, int *b)
{
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}
int main()
{
   int a[] = {4,2,2,1,5,6,7,5,6,7,4};
   int len = (sizeof(a)/sizeof(a[0]));
   printf("length is %d\n", len);

   int result = get_single_number(a, len);
    printf("the number is %d\n", result);

   int c = 20;
   int b = 10;
printf("Before swap c= %d; b = %d",c,b);
 swap_number (&c,&b);
printf("after swap c= %d; b = %d",c,b);



}