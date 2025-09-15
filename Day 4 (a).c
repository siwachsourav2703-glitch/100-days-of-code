#include<stdio.h>
int main(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    a = a - b;
    b = a + b;
    a = b - a;
    printf("a=%d and b=%d",a,b);
    return 0;
}