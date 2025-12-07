// WAP to calculate factorial of a number using a UDF.

#include <stdio.h>
void fact(int n){

    int fact = 1;

    for (int i = 1; i <= 5; i++)
    {
        fact *= i;
    }
    
    printf("Factorial of %d is %d\n", n, fact);
}
int main(){

    int n;

    scanf("%d", &n);

    fact(n);

    return 0;
}