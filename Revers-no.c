#include <stdio.h>
#include <stdlib.h>
int main()
{
    // int *ptr;
    // ptr = (int *)malloc( 5 * sizeof(int));
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("Enter the value of %d index:", i);
    //     scanf("%d", &ptr[i]);
    // }
    //     printf("\n");
    // for (int i = 0; i < 5; i++)
    // {
    //     printf("The address of %d is :%d\n", i,ptr[i]);
    //     // scanf("%d",&ptr[i]);
    // }

        //2d matrix using pointer

    int row , col ;
    printf("Enter no. of rows :");
    scanf("%d",&row);

    printf("Enter no. of colums :");
    scanf("%d",&col);

    int *ptr[row][col];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
           printf("Enter the value at index (%d,%d):",i,j);
           scanf("%d",&ptr[i][j]);
        }
        
    }
    printf("The matrix is:\n");

     for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
           printf("%d\t",ptr[i][j]);
          // scanf("%d",&ptr[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}