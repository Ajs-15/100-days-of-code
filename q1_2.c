#include<stdio.h>
int main(){
    int a , b , sum , diff , product , quotient;
    printf("enter a ");
    scanf("%d", &a);
    printf("enter b ");
    scanf("%d", &b);
    sum=a+b;
    diff=a-b;
    product=a*b;
    quotient=a/b;
    printf("the sum is %d",sum);
    printf("the difference is %d",diff);
    printf("the product is %d",product);
    printf("the quotient is %d",quotient);
    return 0;
}