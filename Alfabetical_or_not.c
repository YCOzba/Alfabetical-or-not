#include<stdio.h>

int main(){
    char karakter;
    printf("Lütfen bir karakter giriniz");
    scanf("%c",&karakter);
    if((karakter>='a'&&karakter<='z')||(karakter>='A'&&karakter<='Z')){
        printf("Alfabetik bir karakter girdiniz.");
    }
    else{
        printf("alfabetik olmayan bi karakter girdiniz");
    }
    return 0;


}