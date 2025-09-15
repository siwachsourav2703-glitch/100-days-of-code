#include<stdio.h>
int main(){
    float celsius,fahrenheit;
    printf("Enter temp in celsius :");
    scanf("%f",&celsius);
    fahrenheit = (celsius * 9/5) + 32;
    printf("Temp in fahrenheit : %f\n",fahrenheit);
    return 0;
}