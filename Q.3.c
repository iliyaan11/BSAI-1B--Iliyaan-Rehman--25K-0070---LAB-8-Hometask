#include <Stdio.h>
int main(){
	int a[4][4]={{1,0,1,0},{0,1,0,1},{1,1,0,0},{0,0,1,1}},i,j,b[4][4]={0},o=0,z=0;
	printf("Origninal Image:\n");
	for(i=0;i<4;i++){
		printf("{");
		for(j=0;j<4;j++){
			if(a[i][j]==0){
				b[i][j]=1;
				z++;
			}
			else{
				b[i][j]=0;
				o++;
			}
			printf("%d,",a[i][j]);
		}
		printf("\b}\n");
	}
	printf("Number of white pixels in original image: %d\nNumber of black pixels in original image: %d\nInversed Image:\n",o,z);
	for(i=0;i<4;i++){
		printf("{");
		for(j=0;j<4;j++){
			printf("%d,",b[i][j]);
		}
		printf("\b}\n");
	}
	printf("Number of white pixels in inversed image: %d\nNumber of black pixels in inversed image: %d\n",z,o);
}