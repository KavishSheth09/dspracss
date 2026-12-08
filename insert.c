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

void insertion_sort(int a[], int n)
{
    int i, j, key;
    for(i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;
        while(j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
        printf("Pass %d: ", ++pass);
        display(a, n);
    }
}

int main(void)
{
    int a[MAX];
    int n, i;
    long value;

    clrscr();
    printf("INSERTION SORT\n");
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
    insertion_sort(a, n);
    printf("\nSorted array: ");
    display(a, n);
    getch();
    return 0;
}
