#include<stdio.h>

int main(){
    struct pokemon{
        int hp;
        int attack;
        char tier;
    };

    struct pokemon pickachu;{
        pickachu.hp=50;
        pickachu.attack=80;
        pickachu.tier='A';
    }

    struct pokemon charizard;{
        charizard.hp=100;
        charizard.attack=120;
        charizard.tier='S';
    }

    printf("%d",charizard.hp);
}