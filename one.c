#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void heapify(int arr[], int n, int i)
{
int largest = i;
int l = 2 * i + 1;
int r = 2 * i + 2;
if (l < n && arr[l] > arr[largest])
largest = l;
if (r < n && arr[r] > arr[largest])
largest = r;
if (largest != i)
{
int temp = arr[i];
arr[i] = arr[largest];
arr[largest] = temp;
heapify(arr, n, largest);
}
}
void heapSort(int arr[], int n)
{
for (int i = n / 2 - 1; i >= 0; i--)
heapify(arr, n, i);
for (int i = n - 1; i > 0; i--)
{
int temp = arr[0];
arr[0] = arr[i];
arr[i] = temp;
heapify(arr, i, 0);
}
}
int main()
{
int n, i;
clock_t start, end;
double cpu_time;
printf("Enter number of elements: ");
scanf("%d", &n);
int *arr = (int *)malloc(n * sizeof(int));
srand(time(NULL));
for (i = 0; i < n; i++)
{
arr[i] = rand() % 1000;
}
start = clock();
heapSort(arr, n);
end = clock();
cpu_time = ((double)(end - start)) / CLOCKS_PER_SEC;
printf("Sorted elements:\n");
for (i = 0; i < n; i++)
{
printf("%d ", arr[i]);
}
printf("\nTime taken: %f seconds\n", cpu_time);
free(arr);
return 0;
}
