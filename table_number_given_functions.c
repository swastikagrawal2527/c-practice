#include <stdio.h>

int table(int i,int n);

int main(){
    int i,n;
    printf("Enter your number:");
    scanf("%d",&n);
    int tab=table(i,n);

    return 0;
}

int table(int i,int n){
    for(int i=1;i<=10;i++);
    return i*n;
}