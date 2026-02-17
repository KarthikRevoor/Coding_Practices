#include <stdlib.h>


void *aligned_malloc(size_t n, size_t alignment){

    if(alginment == 0 || ((alignment & (alignment - 1)) != 0))
    {
        return NULL;
    }

    size_t overhead = n + (alignment - 1) + sizeof(void *);
    void *orginal_ptr = malloc(sizeof(overhead));

    uintptr_t start_addr = (uintptr_t)original_ptr + sizeof(void *);

    uintptr_t aligned_addr = (start_addr + alignment - 1) & ~(alignment - 1);

    void **store = (void **)aligned_addr;
    store[-1] = original_ptr;

    return (void *)aligned_addr;

}

void algined_free(void *ptr){

    void **store = (void **)ptr;
    void *free_ptr = store[-1];

    free(free_ptr);
}