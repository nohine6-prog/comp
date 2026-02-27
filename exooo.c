#include<stdio.h>
int main(){
    int n;
    printf("Veuillez entrer un entier:");
    scanf("%d",&n);
    if(n%2==0){
        puts("n est pair");
    } else{
        puts("n est impair");
    }


    return 0;
    }

