
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int a[], int low, int high)
{
    int pivot = a[high];
    int i = low - 1;
    int j;

    for(j = low; j < high; j++)
    {
        if(a[j] <= pivot)
        {
            i++;
            swap(&a[i], &a[j]);
        }
    }

    swap(&a[i+1], &a[high]);

    return i+1;
}

void quickSort(int a[], int low, int high)
{
    if(low < high)
    {
        int pi = partition(a, low, high);

        quickSort(a, low, pi-1);
        quickSort(a, pi+1, high);
    }
}

int main()
{
    int a[] = {217,349,162,187,269,
               312,436,151,45,244,
               116,342,143,7,528};

    int n = 15, i;

    quickSort(a, 0, n-1);

    printf("Sorted array:\n");

    for(i = 0; i < n; i++)
        printf("%03d ", a[i]);

    return 0;
}
