#include<stdio.h>
int main(){
    int a;
    int b;
    int c;
    
    printf("Enter first number:");
    scanf("%d",&a);
    printf("Enter second number:");
    scanf("%d",&b);
    c = a + b;
    printf("The sum is %d",c);
    return 0;
}