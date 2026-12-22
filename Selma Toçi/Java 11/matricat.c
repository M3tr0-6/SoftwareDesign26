#include <stdio.h>

int main(){
    int matrica=[2][3]={{1,4,2},{3,6,8}};
matrica[0][0]=9;
for(int i=0;i<2;i++){
  for(int j=0;j<3;j++){
    printf("%d",matrica[i][i]);
  }
}


    return 0;
}