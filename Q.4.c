#include <stdio.h>
int main(){
	int a,i,j,t[3][3]={{1,0,1},{0,0,1},{1,1,0}};
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if(t[i][j]==0){
				a++;
			}
		}
	}
	printf("Number of available seats: %d\nAvailable seats are:\n",a);
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if(t[i][j]==0){
				printf("Row number %d, Seat number %d\n",i+1,j+1);
			}
		}
	}
}