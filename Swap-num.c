#include<stdio.h>
void reverse(int arr[], int n){
   int* start = arr ;
   int* end = arr + n - 1 ;
   while (start < end)
   {
      int temp = *start;
      *start = *end ;
      *end = temp ;
      start++ ;
      end--;
   }
}
int main(){ 

   // int  a , b ;
   // printf("Enter the value of a:");
   // scanf("%d",&a);
//
   //  printf("Enter the value of b:");
   // scanf("%d",&b);
//
   // int* p = &a ;
   // int* ptr = &b ;
   // int temp ;
   // temp = *p ;
   // *p = *ptr ;
   // *ptr = temp ;
//
   // printf("The value of a :%d\n",*p);
   //  printf("The value of b :%d\n",*ptr);

                                                            // Array reversing program using pointer
       int n ;
       printf("Enter size of array:");
       scanf("%d",&n);

       int arr[n];
       printf("Enter the elements of array:\n");
       for (int i = 0; i < n; i++)
       {
          scanf("%d",&arr[i]);
       }
       printf("Array before reversing:\n");
       for (int i = 0; i < n; i++)
       {
          printf("%d\t",arr[i]);
       }
       printf("\n");
       printf("Array after reversing:\n");
       for (int i = 0; i < n; i++)
       {
         printf("%d\t",arr[i]);
       }

    return 0;
}