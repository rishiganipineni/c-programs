#include <stdio.h>
int main() 
{
// Declare an array
int i,arr[] = {1, 2, 3, 4, 5};
// Display the original array
printf("Original Array: ");
for( i = 0; i < 5; i++) 
{
printf("%d ", arr[i]);
}
// Specify the index to replaceint index_to_replace = 2;
// Specify the new valueint new_value = 10;
// Replace the element at the specified indexarr[index_to_replace] = new_value;
// Display the modified array
printf("\nModified Array: ");
for( i = 0; i < 5; i++)
{
printf("%d ", arr[i]);
}
return 0;
}
