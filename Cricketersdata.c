#include <stdio.h>
#include <string.h>
int main(){
    typedef struct cricketer{
        char name[30];
        int age;
        int testmatches;
        float average_runs;
    }cricketer;

    cricketer arr[20];
    for(int i=0;i<20;i++){
        printf("Enter details of %d player:\n",i+1);
        printf("Enter name:");
        scanf("%s",&arr[i].name);
        printf("Enter age:");
        scanf("%d",&arr[i].age);
        printf("Enter number of test matches:");
        scanf("%d",&arr[i].testmatches);
        printf("Enter average runs:");
        scanf("%f",&arr[i].average_runs);
    }

    printf(arr[2].name);
}