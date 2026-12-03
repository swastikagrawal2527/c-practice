#include<stdio.h>
#include<string.h>

int main(){
    char s1[10]="Swastik";
    printf("Your string is:%s\n",s1);
    for(int i=6;i>=3;i--){
        s1[i+1]=s1[i];
    }
    s1[3]='a';
    printf("Updated string is:%s",s1);
}