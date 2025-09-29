#include<stdio.h>
int main(){
    int celcius , fahrenheit;
    printf("enter tempin celcius");
    scanf("%d", &celcius);
    fahrenheit=(celcius*9/5)+32;
    printf("temp in fahrenheit is %d", fahrenheit);
    return 0;
}