#include<stdio.h>
int main(){
    float a,b,c;
    float discriminant,root1,root2;
    printf("Enter cofficients a,b,c: ");
    scanf("%f %f %f",&a,&b,&c);
    discriminant = b*b - 4*a*c;
    if(discriminant > 0){
        root1 = (-b + sqrt(discriminant)) / (2*a);
        root2 = (-b - sqrt(discriminant)) / (2*a);
        printf("Roots are real and distinct: %f %f and %f %f\n",root1,root2);
    }
    else if(discriminant == 0){
        root1 = root2 = -b / (2*a);
        printf("Roots are real and equal: %f %f and %f %f\n",root1,root2);
    }
    else{
        float realpart = -b / (2*a);
        float imagpart = sqrt(-discriminant) / (2*a);
        printf("Roots are imaginary: %f %f + %f %f and %f %f - %f %f\n",realpart,imagpart,realpart,imagpart);
    }
    return 0;
}