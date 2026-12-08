#include <stdio.h>
#include <conio.h>

#define MAX 50

int pass = 0;

void display(int a[], int n)
{
    int i;
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

/* Merge two sorted portions of the array */
void merge(int a[], int low, int mid, int high)
{
    int temp[MAX];
    int i, j, k;
    i = low;
    j = mid + 1;
    k = low;

    while(i <= mid && j <= high)
    {
        if(a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    while(i <= mid)
        temp[k++] = a[i++];
    while(j <= high)
        temp[k++] = a[j++];

    for(i = low; i <= high; i++)
        a[i] = temp[i];
}

void merge_sort(int a[], int low, int high, int n)
{
    int mid;
    if(low < high)
    {
        mid = low + (high - low) / 2;
        merge_sort(a, low, mid, n);
        merge_sort(a, mid + 1, high, n);
        merge(a, low, mid, high);
        printf("Pass %d (merge %d to %d): ", ++pass, low + 1, high + 1);
        display(a, n);
    }
}

int main(void)
{
    int a[MAX];
    int n, i;
    long value;

    clrscr();
    printf("MERGE SORT\n");
    printf("Enter number of elements (1 to %d): ", MAX);
    if(scanf("%d", &n) != 1 || n < 1 || n > MAX)
    {
        printf("Invalid array size!\n");
        getch();
        return 1;
    }
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        if(scanf("%ld", &value) != 1 || value < -32768L || value > 32767L)
        {
            printf("Enter valid integers from -32768 to 32767.\n");
            getch();
            return 1;
        }
        a[i] = (int)value;
    }
    printf("\nOriginal array: ");
    display(a, n);
    merge_sort(a, 0, n - 1, n);
    printf("\nSorted array: ");
    display(a, n);
    getch();
    return 0;
}
