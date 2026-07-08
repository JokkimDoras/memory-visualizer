#include <stdio.h>
#include "allocator.h"
#include "memory.h"

void allocateMemory(int size)
{
    for (int start = 0; start <= MEMORY_SIZE - size; start++)
    {
        int canAllocate = 1;

        for (int i = start; i < start + size; i++)
        {
            if (memory[i] == 1)
            {
                canAllocate = 0;
                break;
            }
        }

        if (canAllocate)
        {
            for (int i = start; i < start + size; i++)
            {
                memory[i] = 1;
            }

            printf("\nAllocated %d bytes at index %d\n", size, start);
            return;
        }
    }

    printf("\nNot enough contiguous memory!\n");
}

void freeMemory(int start, int size)
{
    if (start < 0 || start >= MEMORY_SIZE)
    {
        printf("\nInvalid start index!\n");
        return;
    }

    if (size <= 0)
    {
        printf("\nInvalid size!\n");
        return;
    }

    for (int i = start; i < start + size && i < MEMORY_SIZE; i++)
    {
        memory[i] = 0;
    }

    printf("\nFreed %d bytes starting at index %d\n", size, start);
}