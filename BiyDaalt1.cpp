#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
	int id, niit_urgudul=0, bolovsruulsan=0, algasah=0, maxID=0, minID=0;
	int A=0, B=0, V=0, H=0;
	double honog, barimt, k, suuri, ur_dun, nemelt, niit_dun=0, dundaj_dun=0, maxDUN=0, minDUN=0;
	char angilal;
	
	
	while ( niit_urgudul<100){
		printf("urgudliin dugaaraa oruulna uu:");
		scanf("%d", &id);
		
		
		if ( id<=0 ){
			printf("id-n 0 esvel surug too baih bolomjgui\n");
			break;
		}
		
		niit_urgudul++;
			
		printf("honogoo oruulna uu:");
		scanf("%lf,",&honog);

		printf("barimtiin too: ");
		scanf("%lf", &barimt);
		
		printf("angilal A/B/H/V:");
		scanf(" %c", &angilal);
		
		if (honog<0 || barimt<0){
			printf("surug too baih bolomjgui\n");
			algasah++;
			continue;
		}
		
		
		switch (angilal){
			case'A': 
			case'a':
				k=0.7; 
				break;
			case'B':
			case'b': 
				k=1.0;
				break;
			case'V':
			case'v':
				k=1.3;
				break;
			case'H':
				k=1.45;
				break;
			default:
				printf("angilal buruu baina\n");
				algasah++;
				continue;
			
		}
		
		if (honog<=5){
			suuri=0;
		}else if(5<honog<=15){
			suuri=(honog-5)*8500;
		}else if(15<honog<=30){
			suuri=(honog-5)*11000;
		}else if(honog>=30){
			suuri=(honog-5)*14500;
		}
		
		ur_dun=suuri*k;
		if (barimt>8){
			ur_dun=ur_dun*1.1;
		}
		
		printf("ur dun\n");
		printf("urgudliin dugaar: %d\n", id);
		printf("shiidverlesen honog: %0f\n", honog);
		printf("angilal: %c\n", angilal);
		switch (angilal){
			case'A':
				printf("medeelel avah\n");
				break;
			case'B':
				printf("zuvshuurul huseh\n");
				break;
			case'V':
				printf("gomdol\n");
				break;
			case'H':
				printf("davtan urgudul\n");
				break;
			}
			
		if (barimt>8){
			printf("nemelt nuhtsul bodogdson\n");
		}else{
			printf("nemelt nuhtsul bodogdoogui\n");
		}
		
		printf("etssiin ur dun: %.2f\n", ur_dun);
		bolovsruulsan++;
		niit_dun=niit_dun+ur_dun;
		
		if (bolovsruulsan==1){
			maxDUN=ur_dun;
			minDUN=ur_dun;
			
			maxID=id;
			minID=id;
			
		}else {
			if (ur_dun>maxDUN){
				maxDUN=ur_dun;
				maxID=id;
			}
			if (ur_dun<minDUN){
				minDUN=ur_dun;
				minID=id;
			}
			
		}
		
		switch (angilal){
			case'A': 
				A++;
				break;
			case'B':
				B++;
				break;
			case'V':
				V++;
				break;
			case'H':
				H++;
				break;
				
		}
		
		
	}
	
//8 dahi ajil
	printf("Negdsen tailan\n");
	printf("niit avsan urgudul:%d\n ", niit_urgudul);
	printf("bolovsruulsan bichlegiin too: %d\n", bolovsruulsan);
	printf("algasan bichlegiin too: %d\n", algasah);
	printf("niit dun: %.2f\n", niit_dun);
	printf("dundaj dun: %.2f\n", niit_dun/niit_urgudul);
	printf("hamgiin ih: %d - %.2f\n", maxID, maxDUN);
	printf("hamgiin baga: %d - %.2f\n", minID, minDUN);
	
	printf("A angilal %d\n", A);
	printf("B angilal %d\n", B);
	printf("V angilal %d\n", V);
	printf("H angilal %d\n", H);
	
// 9 deh ajil
	double tulult, tulultiin_too=niit_dun;
	long long udaa=0;
	if(tulult<=niit_dun){
	
		do {
			printf("neg udaad tuluh dun ");
			scanf("%lf", &tulult);
			if (tulult<=0){
				printf("tuluh dun 0-ees ih naih ystoi!\n");
			}
		
		
		}while(tulult<=0);
	
		do { 
		  if (tulultiin_too<=tulult) {
		  	tulultiin_too=0;
		  } else {
		  	tulultiin_too=tulultiin_too-tulult;
		  }
		    udaa++;
		} while (tulultiin_too>0);
	
		printf("tulultiin too: %lld\n", udaa);
	} else {printf("tulultiin too: 0\n");}
	
  return 0;	
}


