// Roll number: 12345
// Lab: Data Structures
// Experiment: 6
// Saved on: 30 Dec 2026, 3:30 pm

#include <stdio.h>

#define MAX 100

int getMax(int arr[], int n)

{

int max = arr[0];

int i;

for (i = 1; i < n; i++)

{

if (arr[i] > max)

max = arr[i];

}

return max;

}

void countingSort(int arr[], int n, int exp)

{

int output[MAX];

int count[10] = {0};

int i;

for (i = 0; i < n; i++)

count[(arr[i] / exp) % 10]++;

for (i = 1; i < 10; i++)

count[i] += count[i - 1];

for (i = n - 1; i >= 0; i--)

{

output[count[(arr[i] / exp) % 10] - 1] = arr[i];

count[(arr[i] / exp) % 10]--;

}

for (i = 0; i < n; i++)

arr[i] = output[i];

}

void radixSort(int arr[], int n)

{

int max = getMax(arr, n);

int exp;

for (exp = 1; max / exp > 0; exp *= 10)

countingSort(arr, n, exp);

}

void display(int arr[], int n)

{

int i;

for (i = 0; i < n; i++)

printf("%d ", arr[i]);

printf("\n");

}

int main()

{

int arr[MAX];

int n, i;

printf("Enter the number of elements: ");

if (scanf("%d", &n) != 1)

{

printf("Invalid input.\n");

return 0;

}

if (n < 1 || n > MAX)

{

printf("Enter a number between 1 and 100.\n");

return 0;

}

printf("Enter %d integers:\n", n);

for (i = 0; i < n; i++)

{

scanf("%d", &arr[i]);

}

printf("Original array: ");

display(arr, n);

radixSort(arr, n);

printf("Sorted array in ascending order: ");

display(arr, n);

return 0;

}

