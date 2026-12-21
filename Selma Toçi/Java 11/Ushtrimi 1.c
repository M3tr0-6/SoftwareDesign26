#include <stdio.h>

int main(){
    int c;
    printf("jepni numra ne varg");
    scanf("%d",&c);

    int lista1[c];
    int i;

    printf("numrat: ");
    for(i=0;i<c;i++){
        printf("vendosni numrin ne pozicioonin %d: ",i);
        scanf("%d\n",&lista1[i]);
    }

    for(i=0;i<c;i++){
        printf("numri eshte:%d\n,",lista1[i]);
    }

    return 0;
}
