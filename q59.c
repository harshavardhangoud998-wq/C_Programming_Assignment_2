#include <stdio.h>

int main()
{
    int a[10], i, num, count = 0;

    printf("Enter 10 elements:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &num);

    for(i = 0; i < 10; i++)
    {
        if(a[i] == num)
        {
            count++;
        }
    }

    printf("Occurrence of %d = %d", num, count);

    return 0;
}