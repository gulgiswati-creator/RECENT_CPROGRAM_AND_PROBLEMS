#include<stdio.h>

int main()
{
    printf("Enter the data here: ");
    int  N=242;
    int arr[] = {100, 50, 20, 10, 5, 2, 1};
    for (int i = 0; i < 7; i++){
    int count = N/arr[i];
    N = N%arr[i];
    printf("The notes of %d is %d\n", arr[i], count);
    }
    return 0;

}