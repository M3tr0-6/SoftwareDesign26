#include <stdio.h>

int main (){
   int vargu[]={12,4,3,2,1,6};
   int i ,shuma=0;

   for(i=0;i<=5;i++){
    if(vargu[i] % 2 ==0)
    shuma+=vargu[i];

   }
    printf("shuma :%d",shuma);
    return 0;
}