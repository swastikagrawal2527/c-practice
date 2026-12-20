#include<stdio.h>
long long fact(int n){
    if(n==0||n==1){
        return 1;
    }
    else{
        return n*fact(n-1);
    }
}
int main(){
    int n;
    long long factorial;
    printf("Enter your number:");
    scanf("%d",&n);
    factorial=fact(n);
    printf("Factorial of %d is:%lld",n,factorial);

}