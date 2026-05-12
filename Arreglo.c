#include <stdio.h>
int main() 
{
    int arr[] = {2, 4, 6, 8, 10}; 
    int *ptr;

    ptr = &arr[0];

for (int i = 0; i < 5; i++)
{
    printf("arr[%d] = %d ", i, arr[i]);
    ptr = &arr[i];
    printf("%d\n ", *ptr); 
}
}