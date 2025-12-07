//WAP to find out the sum of an array using a UDF.

#include <stdio.h>

int arraySum(int arr[], int n){

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    
    return sum;
}
int main(){
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int result = arraySum(arr,n);
    
    printf("Sum = %d", result);
    
    return 0;
}