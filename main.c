#include <stdio.h>
#include "memory.h"
#include "allocator.h"

int main()
{
    int choice;
    int bytes;

    initializeMemory();

    while (1)
    {
        printf("\n=====================================\n");
        printf("      Memory Visualizer v1.0\n");
        printf("=====================================\n\n");

        drawMemory();

        printf("\n");
        printf("1. Allocate\n");
        printf("2. Exit\n");

        printf("\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("How many bytes? ");
            scanf("%d", &bytes);

            allocateMemory(bytes);
        }
        else if (choice == 2)
        {
            break;
        }
    }

    return 0;
}