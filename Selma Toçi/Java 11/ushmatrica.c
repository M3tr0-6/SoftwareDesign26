#include <stdio.h>
int main(){

    int matrica[4][4];
    int i,j;
    for(i=0;i,<4;i++){
        for(j=0;j<4;j++){
            printf("jepni elementet ne pozicionin[%d][%d]:",i,j);
            scanf("%d",&matrica[i][j]);

        }
    }
    print("matrica ka keto elemente:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d",matrica[i][j]);
        }
        printf("\n");
    }
    return 0;
}