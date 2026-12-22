#include <stdio.h>
int main(){

    int matrica[3][3]={{1,5,7},{9,8,29},{90,76,46}};
    int rreshti_indx;
    int j;

    printf("percaktoni rreshtin te cilin do afishoni:");
    scanf("%d",&rreshti_indx);
    for(j=0;j,<3;j++){
    
            
            printf("Matricat[%d][%d]=%d\n",rreshti_indx,j,matrica[rreshti_indx][j]);
            
    }
   
    return 0;
}