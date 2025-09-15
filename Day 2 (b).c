#include<stdio.h>
int main(){
    float a;
    float area,circumference;
    printf("Enter radius of circle :");
    scanf("%f",&a);
    
    area = 3.14*a*a;
    circumference = 2*3.14*a;
    printf("Area and circumference %f %f",area,circumference);
    return 0;
}