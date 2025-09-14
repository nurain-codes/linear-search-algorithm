#include <stdio.h>

int LinearSearch(int arr[], int size, int key){
    int i;
    for(i=0; i<size; i++)
    {
        if(key == arr[i])
            return i;
    }
    return -1;
}

int main()
{
    int arr [] = {10,25,30,45,50};
    int key = 45;
    int result = LinearSearch(arr,5,key);
    if (result != -1)
    printf("Element found at index %d\n", result);
    else 
    printf("Element not found\n");
    return 0;
}