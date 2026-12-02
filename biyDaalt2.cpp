#include<stdio.h>
#include<stdlib.h>

 double koef_olgoh (char angilal){
	switch (angilal){
			case'A': 
			case'a':
				return 0.7; 
			case'B':
			case'b':
				return 1;
			case'V':
			case'v':
				return 1.3;
			case'H':
			case'h':
				return 1.45;
			default: 
				return -1;
				
			}
}
 double suuri ( double honog ){
 	if (honog<=5){
			return 0;
		}else if(5<honog<=15){
			return (honog-5)*8500;
		}else if(15<honog<=30){
			return (honog-5)*11000;
		}else if(honog>=30){
			return (honog-5)*14500;
		}
 }
 double zalruulga (double ur_dun, double barimt){
 	if (barimt>8){
			return ur_dun*1.1;
		}		
	return ur_dun;
 }
 double niit_dun ( double honog, double barimt, char angilal){
 	
 	double k, suur, dun;
 	k=koef_olgoh(angilal);
 	suur=suuri(honog);
 	dun=k*suur;
 	dun=zalruulga(dun,barimt);
 	return dun;
 }
 int orolt_avah(int id[], double honog[], double barimt[], char angilal[]) {
    int bolovsruulsan = 0;
    int niit_urgudul = 0;
    int algasah = 0;

    int dugaar;
    double o_honog, o_barimt;
    char o_angilal;

    while (niit_urgudul < 100) {
        printf("Urgudliin dugaaraa oruulna uu: ");
		scanf("%d", &dugaar);

        if ( dugaar<=0 ){
			printf("id-n 0 esvel surug too baih bolomjgui\n");
			break;
		}

        niit_urgudul++;

        printf("Honogoo oruulna uu: ");
		scanf("%lf", &o_honog);

        printf("Barimtiin too: ");
		scanf("%lf", &o_barimt);

        printf("Angilal A/B/V/H: ");
		scanf(" %c", &o_angilal);

        if (o_honog < 0 || o_barimt < 0) {
            printf("Surug too baih bolomjgui\n");
            algasah++;
            continue;
        }

        if (koef_olgoh(o_angilal) == -1) {
            printf("Angilal buruu baina");
            algasah++;
            continue;
        }
        id[bolovsruulsan] = dugaar;
        honog[bolovsruulsan] = o_honog;
        barimt[bolovsruulsan] = o_barimt;
        angilal[bolovsruulsan] = o_angilal;

        bolovsruulsan++;
    }
    printf("Niit avsan urgudul: %d\n", niit_urgudul);
    printf("Algassan urgudul: %d\n", algasah);
    return bolovsruulsan;
}
 void bugdiig_bodoh (const double honog[], const double barimt[], const char angilal[], double ur_dun[], int bolovsruulsan) {
 	for (int i=0; i<bolovsruulsan; i++){
 		ur_dun[i]=niit_dun( honog[i], barimt[i], angilal[i]);
	 }
}
double niilber (const double ur_dun[], int n ){
	double niit_dun=0;
	for (int i=0; i<n; i++){
		niit_dun=niit_dun+ur_dun[i];	
	}
	return niit_dun;
} 
double dundaj (const double ur_dun[], int n){
	if (n==0){
		return -1;
	}
	return niilber(ur_dun, n) / n;
}

 int max_index (const double ur_dun[], int n){
	 int max_i=0;
	 for(int i=1; i<n; i++){
		if (ur_dun[i]>ur_dun[max_i]){
				max_i=i;
			}
	 }
	 return max_i;
 }
 int min_index (const double ur_dun[], int n){
	 int min_i=0;
	 for(int i=1; i<n; i++ ){
	 	if(ur_dun[i]<ur_dun[min_i]){
	 		min_i=i;
		 }
	 }
	 return min_i;
 }
 int angilal_tooloh (const char angilal[], int n, char kod){
 	int too=0;
 	for (int i=0; i<n; i++){
 		if (angilal[i]==kod){
 			too++;
		 }
	 }
	 return too;
 }
 
 int shuult (const double ur_dun[], int n, double bosgo, int oldson[]){
 	int too=0;
 	for (int i=0; i<n; i++){
 		if (ur_dun[i]>=bosgo){
 			oldson[too]=i;
 			too++;
		 }
	 }
	 return too;
 }
 
 void erembleh(int index[], const double ur_dun[], int n){
 	for (int i=0; i<n-1; i++){
 		int maxBairlal=i;
 		
 		for (int j=i+1; j<n; j++){
 			if (ur_dun[index[j]]>ur_dun[index[maxBairlal]]){
 				maxBairlal=j;
			 }
		 } 
 		
 		if (maxBairlal !=i){
 			int tur= index[i];
 			index[i]=index[maxBairlal];
 			index[maxBairlal]=tur;
		 }
	 }
 }
 
 void tailan_hevleh(const int id[], const double honog[], const double barimt[], const char angilal[], const double ur_dun[], const int index[], int n) {
	int i, j;
    printf("Dugaar\tHonog\tBarimt\tAngilal\tDun\n");
    for (i = 0; i < n; i++) {
        j = index[i];
        printf("%d\t%.2f\t%.2f\t%c\t%.2f\n", id[j], honog[j], barimt[j], angilal[j], ur_dun[j]);
    }
    if (n == 0) {
        printf("Bichleg baihgui.\n");
    }
}

int main(void) {
    int id[100];
    double honog[100], barimt[100], ur_dun[100], niit_dun, dundaj_dun, bosgo;
    char angilal[100];
    int index[100], oldson[100], bolovsruulsan,i, maxI, minI, oldson_too, top;
    char A, B, V, H;
    
    bolovsruulsan = orolt_avah( id, honog, barimt, angilal );
    bugdiig_bodoh( honog, barimt, angilal, ur_dun, bolovsruulsan);

    for (i = 0; i < bolovsruulsan; i++) {
		 index[i] = i;
		 }

    printf("urgudliin tailan");

    tailan_hevleh( id, honog, barimt, angilal, ur_dun, index, bolovsruulsan);
    niit_dun = niilber(ur_dun, bolovsruulsan);
    printf("Bolovsruulsan: %d\n", bolovsruulsan);
    printf("Niit dun: %.2f\n", niit_dun);

        dundaj_dun = dundaj(ur_dun, bolovsruulsan);
        maxI = max_index(ur_dun, bolovsruulsan);
        minI = min_index(ur_dun, bolovsruulsan);
        printf("Dundaj: %.2f\n", dundaj_dun);
        printf("Hamgiin ih: %d - %.2f\n", id[maxI], ur_dun[maxI]);
        printf("Hamgiin baga: %d - %.2f\n", id[minI], ur_dun[minI]);


    A = angilal_tooloh(angilal, bolovsruulsan, 'A');
    B = angilal_tooloh(angilal, bolovsruulsan, 'B');
    V = angilal_tooloh(angilal, bolovsruulsan, 'V');
    H = angilal_tooloh(angilal, bolovsruulsan, 'H');
    printf("A angilal: %d\n", A);
    printf("B angilal: %d\n", B);
    printf("V angilal: %d\n", V);
    printf("H angilal: %d\n", H);
    if (bolovsruulsan == 0) {
        return 0;

    }
    printf("Shuuh bosgo dun: ");
    if (scanf("%lf", &bosgo) != 1) {
        return 0;
    }
    oldson_too = shuult(ur_dun, bolovsruulsan, bosgo, oldson );
	printf("shuult\n");
    printf("Oldson too: %d\n", oldson_too);
    tailan_hevleh(id, honog, barimt, angilal, ur_dun, oldson, oldson_too);
    erembleh(index, ur_dun, bolovsruulsan);
    top = bolovsruulsan;
    if (top > 3) {
		top = 3;
    }
    printf("undur dun 3\n");
    tailan_hevleh(id, honog, barimt, angilal, ur_dun, index, top);
    return 0;
}
		
		
		
		
		
		
		
	
