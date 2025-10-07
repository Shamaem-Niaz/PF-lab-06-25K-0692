#include <stdio.h>
int main(){
    int n;
    int arr[10];
    int count_odd =0;
    int count_even = 0;

    printf("enter 10 integers: \n");
    for (int i =0; i<10; i++){
        printf("enter: ");
        scanf("%d" , &arr[i]);
    }

    for (int j =0; j<10; j++){
        if (arr[j] %2 ==1){
            count_odd = count_odd+1;
        }else{
            count_even = count_even+1;
        }
    }
    printf("odd: %d\n" , count_odd);
    printf("even: %d" , count_even);
    return 0;
}