// Dynamically create 2D array matrix

#include<stdio.h>
#include<stdlib.h>
int main(){
    int row , col ;
    int i , j ;
    printf("Enter the no. of rows:");
    scanf("%d",&row);

    printf("Enter the no. of col:");
    scanf("%d",&col);

    int* *ptr = (int**)malloc(row*sizeof(int*));

    for (int i = 0; i < row; i++)
    {
        ptr[i] = (int*)malloc(col*sizeof(int));
    }
    
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Enter element at position(%d,%d):",i,j);
            scanf("%d",&ptr[i][j]);
        }
        
    }


    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            //printf("Enter element at position(%d,%d):",i,j);
            printf("%d\t",ptr[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}