#include <stdio.h>
int main(){
    int n;

    printf("enter n: ");
    scanf("%d" , &n);

    for (int i=1; i<=n; i++){
        printf("\n");
        for (int k=0; k<=n-i; k++){
            printf(" ");
        }
        for (int j=1; j<=i; j++){
            printf("%d" , j);
            
        }
    }
}