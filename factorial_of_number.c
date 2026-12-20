#include<stdio.h>
int main(){
    int num,fact=1;
    printf("Enter the number:");
    scanf("%d",&num);
    if(num==0){
        fact=1;
    }
    else{
        for(int i=1;i<=num;i++){
        fact*=i;
    }
    }
    printf("%d",fact);
}