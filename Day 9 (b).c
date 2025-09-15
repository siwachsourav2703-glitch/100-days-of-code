#include<stdio.h>
int main(){
    int percentage;
    printf("Enter percentage: ");
    scanf("%d",&percentage);
    if(percentage >= 90){
        printf("Grade is  A\n");
    }
    else if(percentage >= 80){
        printf("Grade is B\n");
    }
    else if(percentage >= 70){
        printf("Grade is C\n");
    }
    else if(percentage >= 60){
        printf("Grade is D\n");
    }
    else{
        printf("Grade is F\n");
    }
    return 0;
}

