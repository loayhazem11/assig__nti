#include <stdio.h>

int sumMainDiagonal(int matrix [3][3]){

    int sum = 0;

    int i;

    for(i = 0; i < 3; i++)

    {

        sum = sum + matrix[i][i];

    }

    return sum;

}

void searchelement(int *ptr , int target)

{

    int result = 0;   int i = 0;

    for (i = 0; i < 3&3; i++)

    {

        if((*ptr + i) == target){


            int row = i / 3;

            int col = i % 3;

            printf("Element %d result at row %d , column %d\n , target , row , column");

            result = 1;


            break;

        }

}


if (!result)

{

    printf("Invalid input. Element not exist in the matrix\n" , target);

}

}

int main(){

    int matrix[3][3];

    int target;

    printf("....Matrix Diagonal Analyzer....\n");

    printf("Enter 9 numbers of matrix:\n");

    for(i = 0; i < 3; i++)

    {

        for(j = 0; j < 3; j++)

        {

            printf("Enter elements , matrix[i][j]");

            scanf("%d" , &matrix[i][j]);

        }

    }

    printf("\n");


    int sumMainDiagonal = sumMainDiagonal (matrix);

    printf("The sum of diagonal main is : %d\n", Diagonalsum);

    int searchelement == target;

    printf("The your search elements :\n");

    scanf("%d" , &target);

    searchelement(int *ptr , int target);

    return0;

}