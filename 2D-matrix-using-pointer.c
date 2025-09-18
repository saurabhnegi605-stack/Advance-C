// 2D matrix using pointer

#include<stdio.h>
#include<stdlib.h>
int main(){
    int arr1[3][3]  = { {1 , 2 , 3},
                        {4 , 5 , 6},
                        {7 , 8 , 9}
                        };
    int* arr2[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            arr2[i][j] = &arr1[i][j] ;
        }
        
    }
        printf("The Matirx of arr elements is :\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
           printf("%d\t",* arr2[i][j]);
        }
        printf("\n");
    }

        // Transpose of matrix
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            arr2[j][i] = &arr1[i][j];
        }
        
    }
    printf("The Transpose matrix is:\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
                printf("%d\t",*arr2[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}
