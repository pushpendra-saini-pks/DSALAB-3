#include <stdio.h>
#include <conio.h>

// Function to reverse a portion of the array
void reverse(int arr[], int start, int end)
{
    int temp;
    while (start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

// Function to rotate array to the right by k positions
void rotateRight(int arr[], int n, int k)
{
    if (n == 0)
        return;
    k = k % n; // In case k > n
    if (k == 0)
        return;

    // Reverse the whole array
    reverse(arr, 0, n - 1);
    // Reverse first k elements
    reverse(arr, 0, k - 1);
    // Reverse remaining n-k elements
    reverse(arr, k, n - 1);
}

int main()
{
    int arr[100], n, k, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k (number of positions to rotate): ");
    scanf("%d", &k);

    rotateRight(arr, n, k);

    printf("Rotated array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    getch();
    return 0;
}