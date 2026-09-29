#include<stdio.h>

int sum(int a,int b);

int main(){
    int a,b;
    printf("Enter your 1st number:");
    scanf("%d",&a);
    printf("Enter your 2nd number:");
    scanf("%d",&b);

    int s=sum(a,b);
    printf("Sum of your numbers is:%d",s);
    
    return 0;
}

int sum(int a,int b){
    return a+b;
}