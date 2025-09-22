#include <stdio.h>
#include <conio.h>

int main()
{
    int n, i;
    int arr[100];
    int largest, second_largest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    largest = second_largest = -2147483648; // Minimum int value

    for (i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            second_largest = largest;
            largest = arr[i];
        }
        else if (arr[i] > second_largest && arr[i] != largest)
        {
            second_largest = arr[i];
        }
    }

    if (second_largest == -2147483648)
    {
        printf("There is no second largest element.\n");
    }
    else
    {
        printf("The second largest element is %d\n", second_largest);
    }

    getch();
    return 0;
}