#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	int i,a,b,k;
    print("A,B,K-g oruulna uu");
    scanf("%d%d%d", &a,&b,&k); 
    for(i=a;i<=b;i++){
		if (i%k==0){
       		printf("I=%d\n",i);
	   }     
	}
	return 0;
}
