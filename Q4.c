#include <stdio.h>
int main(){
    int n;

    printf("enter n: ");
    scanf("%d" , &n);
    
    for (int i =1; i<=n; i++){
        if (i >1){
            printf("\n\n");
        }
        for (int j =1; j<=10; j++){
            printf("%d X %d = %d\n" , i,j,i*j);
        }
    }
    
    return 0;
}