#include<stdio.h>
int main(){
    int a,b;
    int area,perimeter;
    printf("Enter lenght of rect :");
    scanf("%d",&a);
    printf("Enter breadth of rect :");
    scanf("%d",&b);
    area = a * b;
    perimeter = 2*(a+b);
    printf("area and perimeter %d %d",area,perimeter);
    return 0;
}