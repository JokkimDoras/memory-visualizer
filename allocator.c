#include "allocator.h"
#include "memory.h"
#include <stdio.h>

void allocateMemory(int size)
{
    int start = -1;

    for (int i = 0; i < MEMORY_SIZE; i++)
    {
        if (memory[i] == 0)
        {
            start = i;
            break;
        }
    }

    if (start == -1)
    {
        printf("No free memory available!\n");
        return;
    }

    for (int i = start; i < start + size && i < MEMORY_SIZE; i++)
    {
        memory[i] = 1;
    }
}