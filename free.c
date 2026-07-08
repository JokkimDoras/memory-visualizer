#include <stdio.h>
#include "free.h"
#include "memory.h"

void freeMemory(int start, int size)
{
    if (start < 0 || start >= MEMORY_SIZE)
    {
        printf("Invalid start index!\n");
        return;
    }

    if (size <= 0)
    {
        printf("Invalid size!\n");
        return;
    }

    for (int i = start; i < start + size && i < MEMORY_SIZE; i++)
    {
        memory[i] = 0;
    }

    printf("Freed %d bytes starting at index %d\n", size, start);
}