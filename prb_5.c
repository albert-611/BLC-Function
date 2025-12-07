// Write a program to check if a string is palindrome using a UDF.

#include <stdio.h>

int pallindrome(char str1[]){

    int len = 0;

    for ( len = 0; str1[len] != '\0'; len++)
    {
        //counting lenth
    }

    for (int i = 0; i < len / 2; i++)
    {
        if (str1[i] != str1[len - i - 1])
        {
            return 0;
        }
        
    }

    return 1;
  
}

int main(){

    char str1[100];

    scanf("%s", str1);

    if(pallindrome(str1)){

        printf("Pallindrome\n");
    }

    else{
        printf("Not a Pallindrome\n");
    }

    return 0;

}