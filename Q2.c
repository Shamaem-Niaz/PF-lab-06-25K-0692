#include <stdio.h>
int main(){
    int n,remainder;
    int sum =0;

    printf("enter number: ");
    scanf("%d" , &n);

    while (n >= 10){
        remainder = n%10;
        n = n/10;
        sum = sum+remainder;
    }
    printf("%d" , sum+n);
    return 0;
}