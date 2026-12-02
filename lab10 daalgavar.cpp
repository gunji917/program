#include<stdio.h>
#include<stdlib.h>

int main ()
{ 
	int a[6][20];
	int i, j, maxDUN, maxOYU, maxULI, dunNIILBER=0, dundajTOO=0;
	float dundaj;
	
	for (i=0; i<6; i++) {	
		printf("%d-r ulirarliin dun: \n", i+1);
		for (j=0; j<20; j++)
			{	a[i][j]=rand() %101;
				printf("%d-r oyutan = %d\n", j+1, a[i][j]);
				dunNIILBER += a[i][j];
			}
	}
	maxDUN=a[0][0];
	maxULI=1;
	maxOYU=1;
	for (i=0; i<6; i++){
		for (j=0; j<20; j++){
		 if (a[i][j] > maxDUN){
		 	maxDUN=a[i][j];
		 	maxULI=i + 1;
		 	maxOYU=j + 1;
		 }		
		}
	}
	dundaj=dunNIILBER/120;
	for ( i=0; i<6; i++){
		for (j=0; j<20; j++){		
			if(a[i][j]>dundaj){
				dundajTOO++;
			}
		}
	}
	
	printf("hamgiin undur dun: %d\n", maxDUN);
	printf("uliral: %d\n", maxULI);
	printf("oyutan: %d\n", maxOYU);
	printf("angiin dundaj: %.2f\n", dundaj);
	printf("dundajaas deesh dub avsan oyutnii too: %d\n", dundajTOO);
	
return 0;	
}
