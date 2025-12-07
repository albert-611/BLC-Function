//WAP to find out the maximum or minimum element of an array using UDF.

#include<stdio.h>

int max(int arr[], int n){

    int max = -1e5;

    for (int i = 0; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
        
    }

    return max;
    
}

void min(int arr[], int n){

    int min = 1e5;

    for (int i = 0; i < n; i++)
    {
        if (min > arr[i])
        {
            min = arr[i];
        }
        
    }

    printf("Minimum value is = %d\n", min);
    
}

int main(){

    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int MaxElement = max(arr,n);
    printf("Maximum value is = %d\n", MaxElement);

    min(arr,n);
    
    return 0;

}