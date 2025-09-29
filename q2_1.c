#include<stdio.h>

int main(){
    int lenght , breath , area , parimeter;
    printf("enter lenght:");
    scanf("%d", &lenght);
    printf("enter breath:");
    scanf("%d", &breath);
    area=lenght*breath;
    parimeter=2*(lenght+breath);
    printf("the area is %d",area);
    printf("the parimeter is %d",parimeter);
    return 0;
}