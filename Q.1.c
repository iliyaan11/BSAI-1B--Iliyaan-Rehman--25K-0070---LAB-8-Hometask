#include <stdio.h>
int main(){
	int i,j,s[3][4]={{85,92,78,90},{88,76,95,84},{90,85,88,92}};
	float avg=0;
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			avg+=s[i][j];
		}
		avg=avg/4;
		printf("Average of class %d is %f\n",i+1,avg);
		avg=0;
	}
}