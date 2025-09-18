#include<stdio.h>
int main(){
    int arr[3] = {1,9,8} ;
    int *ptr = arr ;
    printf("%d\n",ptr);
    printf("%d\n", &arr[0]);    
    printf("%d\n",*ptr + 1);    
    printf("%d\n\n",*(ptr + 1));    
   

    printf("%d\n", ptr + 1);
    printf("%d\n\n",*(ptr + 1));

    printf("%d\n",ptr + 2);
    printf("%d\n",*(ptr + 2));
        

    return 0;
}