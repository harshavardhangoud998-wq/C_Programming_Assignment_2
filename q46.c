#include <stdio.h>

int main()
{
    int a[100], n, i, max, second;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter numbers:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = a[0];
    second = -2147483648;

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            second = max;
            max = a[i];
        }
        else if(a[i] > second && a[i] != max)
        {
            second = a[i];
        }
    }

    printf("Maximum = %d\n", max);

    if(second == -2147483648)
        printf("Second maximum does not exist");
    else
        printf("Second Maximum = %d", second);

    return 0;
}