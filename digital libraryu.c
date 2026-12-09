#include <stdio.h>

int main()
{
    int i, low, high, mid, n, key, array[100];

    printf("Enter number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &array[i]);
    }

    printf("Enter value to be searched: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(array[mid] < key)
        {
            low = mid + 1;
        }
        else if(array[mid] == key)
        {
            printf("\n%d found at location %d", key, mid + 1);
            return 0;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("\nNot found! %d isn't present in the list.", key);

    return 0;
}
