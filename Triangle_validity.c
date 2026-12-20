#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter all the three angles of the triangle\n");
    printf("1st angle:");
    scanf("%d",&a);
    printf("2nd angle:");
    scanf("%d",&b);
    printf("3rd angle:");
    scanf("%d",&c);

    if(a>0&&b>0&&c>0&&(a+b+c==180)){
        printf("A valid triangle");
    }
    else{
        printf("not a valid triangle");
    }
}