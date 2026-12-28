#include <stdio.h>
int main()
{
    float a,b,c,d,e,avg;
    printf("enter the numbers a,b,c,d,e:");
    scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);
    avg=(a+b+c+d+e)/5;
    printf("avg of 5=%f",avg);
    return 0;
}