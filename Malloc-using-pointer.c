// Mamory allocation using pointer

#include <stdio.h>
#include <stdlib.h>
int main()
{
   int s ;
   printf("Enter the no. of elements you want to allocate memory :");
   scanf("%d",&s);

   int* srr = (int*)malloc(s*sizeof(int));

   printf("Enter %d elements :",s);
   for (int i = 0; i < s; i++)
   {
     scanf("%d",& *(srr + i)); //srr[i]
   }
   printf("The elements are :\n");
   for (int i = 0; i < s; i++)
   {
      printf("%d\n",*(srr + i));
   }
  
  

    return 0;
}