
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int largest, second;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    largest = a[0];
    second = -1;

    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] < largest)
        {
            second = a[i];
        }
    }

    printf("Largest number = %d\n", largest);
    printf("Second largest number = %d", second);

    return 0;
}
