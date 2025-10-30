#include <stdio.h>
int main(){
	int c,i,j,a[4][4]={{12,15,10,9},{11,8,12,13},{14,13,9,7},{16,11,10,8}};
	printf("Cold spots found at:\n");
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			if((a[i][j]<a[i][j-1])&&(a[i][j]<a[i][j+1])&&(a[i][j]<a[i-1][j])&&(a[i][j]<a[i+1][j])){
				printf("At postion (%d,%d) with temperature of %d degree celcius\n",i+1,j+1,a[i][j]);
			}
		}
	}
}