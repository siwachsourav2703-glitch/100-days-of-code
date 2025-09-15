#include<stdio.h>
#include<math.h>
int main(){
   float p, r,t,si,ci;
   printf("Enter principle,rate,time: ");
    scanf("%f %f %f",&p,&r,&t);
    si = p * r * t;
   printf("Simple interest = %f %f\n",si,si);

    ci = p * pow(1 + r / 100,t);
    printf("Compound interset = %f %f\n",ci,ci);
    return 0;
}