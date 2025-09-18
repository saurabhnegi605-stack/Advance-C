// Program to print 2D array matrix

#include<stdio.h>
int main(){
    //  int arr[3][3] ;
    //  int sum = 0 ;
    // int* ptr[2] ;
    //  printf("Enter the elements of array :");
    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         scanf("%d\n",&arr[i][j]);
    //     } 
    // }
    //      printf("The matrix form of array element is :\n");
    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 3; j++)
    //     {
    //          printf("%d\t",arr[i][j]);
    //     }
    //     printf("\n");
    // }
        
    //     for (int i = 0; i < 1; i++)
    //     {
    //         int a , b ; 
    //              for (int j = 0; j < 1; j++)
    //     {
    //          a = arr[j][i] +  arr[j + 1][j + 1]  ; 
    //          sum = a + sum ;    
    //     }
    //         sum = arr[i + 2][i + 2] + sum ;
    //     }

    //     for (int j = 0; j < 1; j++)
    //     {
    //         printf("The sum is :%d",sum);
    //     }
    

                    // Sum of two matrix using pointer
    
    int arr1[3][3] ,  sum[3][3];
    printf("Enter the elemrnt of First array:\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d\t",&arr1[i][j]);
        }
        printf("\n") ;
    }
     int arr2[3][3] ;
     printf("Enter the elemrnt of second array:\n");
     for (int i = 0; i < 3; i++)
     {
         for (int j = 0; j < 3; j++)
         {
             scanf("%d\t",&arr2[i][j]);
         }
        printf("\n") ;
     }

    int* ptr1[3][3] ;
     for (int i = 0; i < 3; i++)
     {
       for (int j = 0; j < 3; j++)
       {
           ptr1[i][j] = &arr1[i][j];
       }
       
     }
     
     int* ptr2[3][3] ;
     for (int i = 0; i < 3; i++)
     {
       for (int j = 0; j < 3; j++)
       {
            ptr1[i][j] = &arr2[i][j];
       }
       
     }
     
     for (int i = 0; i < 3; i++)
     {
       for (int j = 0; j < 3; j++)
       {
        
       }
       
     }
     
     printf("The modified matrix is:");
     for (int i = 0; i < 3; i++)
     {
       for (int j = 0; j < 3; j++)
       {
          printf("%d\t" ,sum[i][j]);
       }
      printf("\n") ;
     }
   

                                                                                //Multiplication of two matrices .

    // int arr[3][3], a[3][3], sum = 0 , result[3][3]   ;

    //                                                                             // User input for first matrix
    //  printf("Enter the elemrnt of First array:");
    //  for (int i = 0; i < 3; i++)
    //  {
    //      for (int j = 0; j < 3; j++)
    //      {
    //          scanf("%d",&arr[i][j]);
    //      }
  
    //  }
    //                                                                              // User input for second matrix
    //  printf("Enter the elemrnt of second array:");
    //  for (int i = 0; i < 3; i++)
    //  {
    //      for (int j = 0; j < 3; j++)
    //      {
    //          scanf("%d",&a[i][j]);
    //      }
  
    //  }
    //                                                                              //program for multiplication
    //  for (int i = 0; i < 3; i++)
    //  {
    //      for (int j = 0; j < 3; j++)
    //      {
    //         for (int n = 0; n < 3; n++)
    //         {
    //             sum = arr[i][n] * a[n][j] + sum ;
    //         }
    //         result[i][j] = sum ;
    //         sum = 0 ;
    //      }
    //  }         
    //                                                                             // print modified matrix
    //  printf("The matrix after multiplication:\n");
    //  for (int i = 0; i < 3; i++)
    //  {
    //     for (int j = 0; j < 3; j++)
    //     {
    //         printf("%d\t",result[i][j]);
    //     }
    //     printf("\n");
    //  }
            
    
    return 0;
}