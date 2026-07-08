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
    printf("\n");

    for (int row = 0; row < MEMORY_SIZE; row += 16)
    {
        for (int i = row; i < row + 16 && i < MEMORY_SIZE; i++)
        {
            printf("%2d ", i);
        }

        printf("\n");

        for (int i = row; i < row + 16 && i < MEMORY_SIZE; i++)
        {
            if (memory[i] == 0)
                printf(" . ");
            else
                printf(" # ");
        }

        printf("\n\n");
    }
}