#include <stdio.h>
#include "memory.h"

char memory[MEMORY_SIZE];

void initializeMemory()
{
    for (int i = 0; i < MEMORY_SIZE; i++)
    {
        memory[i] = 0;
    }
}

void drawMemory()
{
    for (int i = 0; i < MEMORY_SIZE; i++)
    {
        if (memory[i] == 0)
        {
            printf(".");
        }
        else
        {
            printf("#");
        }
    }

    printf("\n");
}