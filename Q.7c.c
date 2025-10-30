#include <stdio.h>
int main(){
	int i,j,k;
	char c=64;
		for(j=0;j<=5;j++){
			for(i=5;i>=j;i--){
				printf("  ");
			}
			for(k=2;k<=2*j;k++){
				printf(" %c",c+k-1);
			}
		    printf("\n");
		}
}