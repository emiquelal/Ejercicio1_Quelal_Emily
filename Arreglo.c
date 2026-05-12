#include <stdio.h>
int main() 
{
    int arr[] = {2, 4, 6, 8, 10}; 
    int *ptr;

    ptr = &arr[0];
    // impresion de arreglo con punteros
for (int i = 0; i < 5; i++)
{
    printf("arr[%d] = %d\t", i, arr[i]);
   //ptr = &arr[i];
    printf("%d\n ", *(ptr+1)); 
}
}