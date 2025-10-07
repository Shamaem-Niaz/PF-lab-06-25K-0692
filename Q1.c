#include <stdio.h>
int main(){
    int reversed =0;
    int n,remainder;
    int original;

    printf("enter number: ");
    scanf("%d" , &n);

    original = n;
    while (original!=0){
         remainder = original%10;
         reversed = reversed*10 + remainder;
         original = original/10;
    }
    if (n == reversed){
        printf("number palindrome");
    }else{
        printf("not palindrome");
    }
}