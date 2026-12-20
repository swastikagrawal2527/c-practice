#include<stdio.h>
int main(){
    int num,digit,sum=0,sign=1;
    printf("Enter the number:");
    scanf("%d",&num);

    while(num>0){
        digit=num%10;
        if(sign>0){
            sum=sum+digit;
        }
        else{
            sum=sum;
        }
        sign=-sign;
        num=num/10;
    }
    printf("Sum is:%d",sum);
}