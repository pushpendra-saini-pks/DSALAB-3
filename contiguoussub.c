#include <stdio.h>
#include <conio.h>

int main()
{
    int n, S, i, j, sum, found = 0;
    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value of S: ");
    scanf("%d", &S);

    for (i = 0; i < n; i++)
    {
        sum = 0;
        for (j = i; j < n; j++)
        {
            sum += arr[j];
            if (sum == S)
            {
                printf("Subarray found from index %d to %d\n", i, j);
                found = 1;
                break;
            }
        }
        if (found)
            break;
    }

    if (!found)
    {
        printf("No such subarray exists.\n");
    }

    getch();
    return 0;
}