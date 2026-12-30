// Roll number: 12345
// Lab: Data Structures
// Experiment: 6
// Saved on: 30 Dec 2026, 3:32 pm

#include <stdio.h>

#define MAX 100

// Heapify function

void heapify(int arr[], int n, int i)

{

int largest;

int left;

int right;

int temp;

largest = i;

left = 2 * i + 1;

right = 2 * i + 2;

// Check left child

if (left < n && arr[left] > arr[largest])

largest = left;

// Check right child

if (right < n && arr[right] > arr[largest])

largest = right;

// If largest is not the root

if (largest != i)

{

temp = arr[i];

arr[i] = arr[largest];

arr[largest] = temp;

heapify(arr, n, largest);

}

}

// Heap Sort function

void heapSort(int arr[], int n)

{

int i;

int temp;

// Build max heap

for (i = n / 2 - 1; i >= 0; i--)

heapify(arr, n, i);

// Extract elements from heap

for (i = n - 1; i > 0; i--)

{

temp = arr[0];

arr[0] = arr[i];

arr[i] = temp;

heapify(arr, i, 0);

}

}

// Display array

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

int n;

int i;

printf("Enter the number of elements: ");

scanf("%d", &n);

if (n <= 0 || n > MAX)

{

printf("Invalid number of elements.\n");

return 0;

}

printf("Enter %d integers:\n", n);

for (i = 0; i < n; i++)

scanf("%d", &arr[i]);

printf("Original array: ");

display(arr, n);

heapSort(arr, n);

printf("Sorted array in ascending order: ");

display(arr, n);

return 0;

}

