#include <stdio.h>

int main(){
   int vargu[]={4,5,6,7,8};
    int matrica=[3][3]={{1,4,2},{3,6,8},{8,9,7}};

int i, j;
  for(i=0;i<3;i++){
    printf("%d\n",matrica[i][2-i]);
  }


    return 0;
}