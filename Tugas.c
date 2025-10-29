#include <stdio.h>
int main(){
    int n,h,i,j,k,l,m;

    printf("Masukan tinggi tembok : ");
    scanf("%i", &n);

    for (i=0; i<n; i++){
        for (j=0; j<n-i; j++){
            printf(" ");
        }   
        for(k=0; k<=i; k++)
            printf("* ");
        
        for (h = 1; h <= n; h++)
        {
            printf("\\ ");
            if (h == n)
            {
                printf("\n");
            }
            
        }
    }
     for (m = 1; m <= n; m++){
        for (k = 1; k <=n; k++)
        {
            printf(" *");
        }
        for (l = 2; l <=n; l++)
        {
            printf(" |");
            if (l == n)
            {
                printf(" |\n");
            }
        }
    }
}
