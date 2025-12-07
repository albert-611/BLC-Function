//WAP that will calculate Fibonacci series using a user defined function (UDF).

#include <stdio.h>

void fiboSeries(int num){

    int f = 0, s = 1, next = 0;

    printf("%d", f);

    for ( int i = 2; i <= num; i++)
    {
        next = f + s;
        printf(" %d", s);
        f = s;
        s = next;
    }
    
}
int main(){

    int num;

    scanf("%d", &num);

    fiboSeries(num);

    return 0;
}