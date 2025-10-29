#include <stdio.h>


void sapa(const char *nama, int nim){
    for(int i=1; i<=100; i++){
    printf("halo, %s!\nnim saya : %d\n", nama, nim);}
}

int main(){
    sapa("Timo", 672025046);
    return 0;
}