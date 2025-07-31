#include<stdio.h>
typedef float wow; //new name for float 
int main(){
    struct pokemon
    {
        int hp; // member of the structure pokemon
        int speed;
        int attack;
        wow price;
    };
    struct legendary{
        char ability[50];
        struct pokemon dalgia;
    };
    struct pokemon pikachu;
    pikachu.hp = 60;
    pikachu.speed = 95;
    pikachu.attack = 77;
}