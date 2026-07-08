#include <stdio.h>
#include "memory.h"
#include "allocator.h"

int main()
{
    int choice;
    int bytes;
    int start;

    initializeMemory();

    while (1)
    {
        printf("\n=====================================\n");
        printf("      Memory Visualizer v1.0\n");
        printf("=====================================\n");

        drawMemory();

        printf("Commands\n");
        printf("1. Allocate\n");
        printf("2. Free\n");
        printf("3. Exit\n");

        printf("\nChoice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("How many bytes? ");
                scanf("%d", &bytes);
                allocateMemory(bytes);
                break;

            case 2:
                printf("Start index: ");
                scanf("%d", &start);

                printf("Size: ");
                scanf("%d", &bytes);

                freeMemory(start, bytes);
                break;

            case 3:
                printf("\nGoodbye!\n");
                return 0;

            default:
                printf("\nInvalid choice!\n");
        }
    }

    return 0;
}