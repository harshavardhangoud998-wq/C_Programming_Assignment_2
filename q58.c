#include <stdio.h>

int main()
{
    int a[10], i, key, found = 0;

    printf("Enter 10 numbers:\n");

    for(i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    printf("Enter number to search: ");
    scanf("%d", &key);

    for(i = 0; i < 10; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Element not found");

    return 0;
}