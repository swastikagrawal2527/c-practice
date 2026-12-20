#include<stdio.h>
int main(){
    int n,a=0,b=1,next,count=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(count<n){
        printf("%d",a);
        if(count<n-1){
            printf(",");
        }
        next=a+b;
        count++;
        a=b;
        b=next;
    }
}