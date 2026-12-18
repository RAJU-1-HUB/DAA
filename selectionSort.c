
#include <stdio.h>

void selectionSort(int a[], int n)
{
    int i, j, min, temp;

    for(i = 0; i < n-1; i++)
    {
        min = i;

        for(j = i+1; j < n; j++)
        {
            if(a[j] < a[min])
                min = j;
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

int main()
{
    int a[] = {217,349,162,187,269,
               312,436,151,45,244,
               116,342,143,7,528};

    int n = 15, i;

    selectionSort(a, n);

    printf("Sorted array:\n");

    for(i = 0; i < n; i++)
        printf("%03d ", a[i]);

    return 0;
}
