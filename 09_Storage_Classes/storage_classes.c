
#include <stdio.h>

// Global variable
int globalCounter = 100;

// Function to demonstrate auto and static
void counterDemo()
{
    auto int autoVar = 0;       // Automatic storage class
    static int staticVar = 0;  // Static storage class

    autoVar++;
    staticVar++;

    printf("auto = %d, static = %d\n", autoVar, staticVar);
}

int main()
{
    extern int globalCounter;  // External storage class
    register int i;            // Register storage class

    printf("Storage Classes in C\n\n");

    for (i = 1; i <= 3; i++)
    {
        printf("Call %d: ", i);
        counterDemo();
    }

    printf("\nGlobal Counter = %d\n", globalCounter);

    return 0;
}
