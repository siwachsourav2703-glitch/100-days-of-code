#include<stdio.h>
int main() {
    float cp, sp;

    printf("Enter Cost Price: ");
    scanf("%f", &cp);

    printf("Enter Selling Price: ");
    scanf("%f", &sp);

    if (sp > cp) {
        printf("Profit Percentage =  %f %f\n", ((sp - cp) / cp) * 100);
    } else if (cp > sp) {
        printf("Loss Percentage =  %f %f\n", ((cp - sp) / cp) * 100);
    } else {
        printf("No Profit No Loss\n");
    }

    return 0;
}