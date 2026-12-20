#include<stdio.h>
int main(){
    int num,origional,digit,rev=0;
    printf("Enter your number:");
    scanf("%d",&num);
    origional=num;
    while(num>0){
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    if(origional==rev){
        printf("Palindrome");
    }else{printf("Not a palindrome");}

}