#include<stdio.h>
#include<string.h>

int main(){
    char str[50];
    printf("Enter your stering:");
    gets(str);

    for(int i=0;i<strlen(str);i++){
        for(int j=i+1;j<strlen(str);j++){
            if(str[i]>str[j]){
            char temp=str[i];
            str[i]=str[j];
            str[j]=temp;
        }
        else{
            str[i]=str[i];
        }
        }
    }
    printf("Final string is:%s",str);
}