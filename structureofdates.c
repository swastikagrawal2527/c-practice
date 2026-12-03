#include<stdio.h>
int main(){
    struct date{
        int day;
        int month;
        int year;
    }a,b;

    a.day=1;
    a.month=2;
    a.year=2026;

    b.day=1;
    b.month=9;
    b.year=2026;

    if(a.day==b.day && a.month==b.month && a.year==b.year){
        printf("Equal");
    }else{
        printf("Unequal");
    }
}