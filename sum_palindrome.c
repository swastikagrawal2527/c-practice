#include<stdio.h>
int main(){
    int num,rev=0,origional,digit;
    printf("Enter the number:");
    scanf("%d",&num);

    origional=num;
    while(num>0){
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    int num_2,origional_2,rev_2=0,digit_2;
    origional_2=origional+rev;
    num_2=origional_2;
    while(num_2>0){
        digit_2=num_2%10;
        rev_2=rev_2*10+digit_2;
        num_2=num_2/10;
    }
    printf("%d\n",rev);
    printf("%d\n",origional_2);

    if(origional_2==rev_2){
        printf("Sum is palindrome");
    }
    else{
        printf("Sum is not a palindrome");
    }



}