#include<stdio.h>
int main(){
    int n;
    printf("Enter Number : ");
    scanf("%d",&n);

    int sum = 0;
    int num;

    while(n>0){
        num = n % 10;
        sum = sum + num;
        n = n / 10;
    }
    printf("Sum : %d",sum);

    return'0';
}


