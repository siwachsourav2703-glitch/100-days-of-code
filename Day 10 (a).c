#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter three sides os traingle: ");
    scanf("%d %d %d",&a,&b,&c);
    if(a == b && b == c){
        printf("Equilateral traingle\n");
    }
    else if(a == b || b == c || a == c){
        printf("Isosoceles traingle\n");
    }
    else{
        printf("Scalene traingle\n");
    }
    return 0;
}