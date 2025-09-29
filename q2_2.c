#include<stdio.h>
 int main(){
    int  radius , area , circumference;
    printf("enter radius");
    scanf("%d", &radius);
    area=3.14*radius*radius;
    circumference=2*3.14*radius;
    printf("the area is %d",area);
    printf("the circumference is %d",circumference); 
    return 0;
 }