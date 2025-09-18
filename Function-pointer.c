#include<stdio.h>

// int func( int a ,int b){
//         return a * b ;
// }
int main(){
    // int (*p)(int ,int);
    // p = func ;
    // int d = (*p)(5 ,8);
    // printf("%d",d);

    int oNeDarray[9] = {1,2,3,4,5,6,7,8,9} ;
    int row = 3 , cols = 3 ;
    int tWoDarray[row][cols];

    for (int i = 0; i < row; i++)
    {
       for (int j = 0; j < cols; j++)
       {
            tWoDarray[i][j] = oNeDarray[i*cols + j] ;
       }
       
    }
        printf("the 2d array of 1d array is:\n");
     for (int i = 0; i < row; i++)
    {
       for (int j = 0; j < cols; j++)
       {
            printf("%d\t",tWoDarray[i][j]) ;
       }
       printf("\n");
    }
    
    return 0;
}