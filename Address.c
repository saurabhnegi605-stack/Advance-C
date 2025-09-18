#include<stdio.h>
int main(){

        int arr[5] ;
        int *p , i ;
        printf("Enter 5 elements :");
        for (int i = 0; i < 5; i++)
        {
            scanf("%d",&arr[i]);
        }
        p = &arr[0] ; // Or we can write p = arr ;
        printf("The elements are :");

         for (int i = 0; i < 5; i++)
        {
            printf(" \n %d", *(p + i));
        }
    return 0;
}