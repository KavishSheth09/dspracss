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

/* Partition using the last element as pivot */
int partition(int a[], int low, int high)
{
    int pivot, i, j, temp;
    pivot = a[high];
    i = low - 1;

    for(j = low; j < high; j++)
    {
        if(a[j] <= pivot)
        {
            i++;
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
    temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;
    return i + 1;
}

void quick_sort(int a[], int low, int high, int n)
{
    int pos;
    if(low < high)
    {
        pos = partition(a, low, high);
        printf("Pass %d (pivot %d): ", ++pass, a[pos]);
        display(a, n);
        quick_sort(a, low, pos - 1, n);
        quick_sort(a, pos + 1, high, n);
    }
}

int main(void)
{
    int a[MAX];
    int n, i;
    long value;

    clrscr();
    printf("QUICK SORT\n");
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
    quick_sort(a, 0, n - 1, n);
    printf("\nSorted array: ");
    display(a, n);
    getch();
    return 0;
}
