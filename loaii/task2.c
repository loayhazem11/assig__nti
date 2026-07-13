#include <stdio.h>

void swap(int*a, int*b)

{
      int temp = *a;

      int *a = *b;

      *b = temp;
} 

return 0;

int main()
{

    int arr[5];

    int i , j;

    printf("...Array Sorter and Swapper...\n");

    printf("Enter 5 integers of array:\n");

    for(i = 0; i < 5; i++)

    {

        printf("Elements %d = %d:", i + 1, arr[i]);

        scanf("%d", &arr[i]);
    }

    // printing before sorting //

    printf("Array before sorting:\n");

    for(i = 0; i < 5; i++)
    {

        printf("%d", arr[i]);

    }

    // printing after sorting //


    for(i = 0; i < 5; i++)

    {
        for(j = 0; j < 5 - i - 1; j++)

        {

            if(arr[j] > arr[j+1])

            {

                swap(&arr[j], &arr[j]);

            }
        }

    }

    printf("Array after sorting:\n");

    for(i = 0; i < 5; i++){

        printf("%d", arr[i]);

    }

    return 0;

}