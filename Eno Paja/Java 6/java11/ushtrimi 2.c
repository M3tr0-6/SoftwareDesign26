#include <stdio.h>
int main(){
	int n;
	
	printf("Percakto madhesine e vargut: ");
	scanf("%d",&n);
	
	int array[n];
	int i;
	
	for(i = 0; i < n; i++){
		printf("Jepni numrin %d: ", i);
		scanf("%d", &array[i]);
		
	}
		 
	 printf("Elementet ne rend te kundert jane: \n");
	 
	for(i = n-1; i > 0; i--){
		printf("Jepni numrin %d: ", i);
	}
}