#include <stdio.h>
int main(){
    int n;
    int first = 0;
    int second = 1;
    int third ;
    int count = 0 ;

    printf("enter n: ");
    scanf("%d" , &n);
    

    for (int i = 0; i<n; i++){
        printf("\n");
        third = first+second;
        first = second;
        second = third;
        
        
        for (int j =1; j<=third; j++){
            printf("%d " , j);
            count++;
        }
    }
}