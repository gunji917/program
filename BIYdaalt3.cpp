#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

struct burtgel {
    int id;
    char ner[41], angilal; 
    double hemjee, nemelt, dun;
	};
    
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
 
 void bugdiig_bodoh ( struct burtgel a[], int n){
 	int i;
 	for (i=0; i<n; i++){
 		a[i].dun=niit_dun( a[i].hemjee, a[i].nemelt, a[i].angilal);
 	}
 }
 double niilber (const struct burtgel a[], int n){
 	int i;
 	double niit=0;
 	for(i=0; i<n; i++){
 		niit=niit+a[i].dun;
	 }
	 return niit;
 }  
 double dundaj(const struct burtgel a[], int n){
 	if (n==0){
 		return 0;
	 }
	 return niilber (a,n)/n;
 }
 int max_index (const struct burtgel a[], int n){
 	int i, max_i=0;
 	
 	if(n==0){
 		return -1;
	 }
	 for (i=1; i<n; i++){
	 	if (a[i].dun>a[max_i].dun){
	 		max_i=i;
		 }
	 }
	 return max_i;
}
 int min_index (const struct burtgel a[], int n){
 	int i, min_i=0;
 	
 	if(n==0){
 		return -1;
	 }
	 for (i=1; i<n; i++){
	 	if (a[i].dun>a[min_i].dun){
	 		min_i=i;
		 }
	 }
	 return min_i;
}

int angilal_tooloh (const struct burtgel a[], int n, char kod){
	int i, too=0;
	for(i=0; i<n; i++){
		if(a[i].angilal==kod){
			too++;
		}
	}
	return too;
}

 void neg_hevleh(FILE*f, struct burtgel a){
 	fprintf (f, "%d\t%s\t%.2f\t%.2f\t%c\t%.2f\n", a.id, a.ner, a.hemjee, a.nemelt, a.angilal, a.dun);
 }
 
 void tailan_hevleh ( FILE*f, const struct burtgel a[], int n){
 	int i, maxl, minl, A, B, V, H;
 	double niit, dundaj_dun;
	 
	fprintf(f, "urgudliin tailan \n");
	fprintf(f, "dugaar\tner\thonog\tbarimt\tangilal\tdun\n");
	for (i=0; i<n; i++){
		neg_hevleh(f, a[i]);
	} 
	 niit=niilber (a,n);
	 fprintf(f, "\nBolovsruulsan: %d\n", n);
     fprintf(f, "Niit dun: %.2f\n", niit);
     
     if (n > 0) {
        dundaj_dun = dundaj(a, n);
        maxl = max_index(a, n);
        minl = min_index(a, n);
        fprintf(f,"Dundaj: %.2f\n", dundaj_dun);
        fprintf(f,"Hamgiin ih: %d - %.2f\n", a[maxl].id, a[maxl].dun );
        fprintf(f,"Hamgiin baga: %d - %.2f\n",a[minl].id, a[minl].dun);
    }
    else {
        fprintf(f, "Bichleg baihgui.\n");
    }
    A = angilal_tooloh(a, n, 'A');
    B = angilal_tooloh(a, n, 'B');
    V = angilal_tooloh(a, n, 'V');
    H = angilal_tooloh(a, n, 'H');

    fprintf(f, "A angilal: %d\n", A);
    fprintf(f, "B angilal: %d\n", B);
    fprintf(f, "V angilal: %d\n", V);
    fprintf(f, "H angilal: %d\n", H);
}
 
int orolt_avah(struct burtgel a[]) { 
	FILE *f; 
	struct burtgel tur;
	char mur[512];
	int n = 0;
	int algasah = 0;
	int too; 
	f = fopen("C:/Users/Lenovo/OneDrive/Dokumente/programm/urgudul.txt", "r");
	
    if (f == NULL) {
        printf("urgudul.txt failiig neej chadsangui.\n");
        return -1;
    }
    while (n < 100 && fgets(mur, sizeof(mur), f) != NULL) {
        too = sscanf(mur,"%d %40s %lf %lf %c", &tur.id,tur.ner,&tur.hemjee,&tur.nemelt,&tur.angilal);
        if (too != 5) {
            algasah++;
            continue;
        }
        if (tur.id <= 0) {
            break;
        }
        if (tur.hemjee < 0 ||tur.nemelt < 0 ||koef_olgoh(tur.angilal) == -1) {
            algasah++;
            continue;
        }
 tur.angilal = (char)toupper( (unsigned char)tur.angilal);
        tur.dun = 0;
        a[n] = tur;
        n++;
    }
    fclose(f);
	printf("Unshsan bichleg: %d\n", n);
	printf("Algassan mur: %d\n", algasah);
    return n;
}
void erembleh(struct burtgel a[], int n) {
    int i, j, maxBairlal;
    struct burtgel tur;
    for (i = 0; i < n - 1; i++) {
        maxBairlal = i;
        for (j = i + 1; j < n; j++) {
            if (a[j].dun > a[maxBairlal].dun) {
                maxBairlal = j;
            }
        }
        if (maxBairlal != i) {
            tur = a[i];
            a[i] = a[maxBairlal];
            a[maxBairlal] = tur;
        }
    }
}
 int haih(const struct burtgel a[], int n, int dugaar) {
    int i;
    for (i = 0; i < n; i++) {
        if (a[i].id == dugaar) {
            return i;
        }
    }
    return -1;
}
int bichleg_nemeh(struct burtgel a[], int n) {
	FILE *f; 
	struct burtgel tur; 
	int bichsen, haasan;
    if (n >= 100) {
        printf("100 bichleg duursen baina.\n");
        return n;
    }
    printf("Urgudliin dugaar: ");
    if (scanf("%d", &tur.id) != 1) {
        return n;
    }
    if (tur.id <= 0) {
        printf("Dugaar eyreg baih yostoi.\n");
        return n;
    }
    if (haih(a, n, tur.id) != -1) {
        printf("Iim dugaartai urgudul baina.\n");
        return n;
    }
    printf("Ner, zaigui: ");
    if (scanf("%40s", tur.ner) != 1) {
        return n;
    }
    printf("Honog: ");
    if (scanf("%lf", &tur.hemjee) != 1) {
        return n;
    }
    printf("Barimtiin too: ");
    if (scanf("%lf", &tur.nemelt) != 1) {
        return n;
    }
    printf("Angilal A/B/V/H: ");
    if (scanf(" %c", &tur.angilal) != 1) {
        return n;
    }
    if(tur.hemjee < 0 ||tur.nemelt < 0 ||koef_olgoh(tur.angilal) == -1) {
    	printf("Medeelel buruu baina.\n");
    	return n;
    }
    
    tur.angilal = (char)toupper((unsigned char)tur.angilal );
    tur.dun = niit_dun(tur.hemjee,tur.nemelt,tur.angilal);
    f = fopen("C:/Users/Lenovo/OneDrive/Dokumente/programm/urgudul.txt", "a");
    if (f == NULL) {
        printf("urgudul.txt failiig neej chadsangui.\n");
        return n;
    }
    bichsen = fprintf( f, "\n%d %s %.17g %.17g %c\n", tur.id,tur.ner, tur.hemjee, tur.nemelt, tur.angilal);
    haasan = fclose(f);
    if (bichsen < 0 || haasan != 0) {
        printf("Faild bichih ued aldaa garlaa.\n");
        return n;
     }
	a[n] = tur;
    n++;
    printf("Bichleg massiv bolon faild nemegdlee.\n");
    return n;
}
void tailan_hadgalah(const struct burtgel a[], int n) {
    FILE *f;
    int aldaa;
    f = fopen("C:/Users/Lenovo/OneDrive/Dokumente/programm/urgudul_tailan.txt", "w");
    if (f == NULL) {
        printf("Tailangiin failiig neej chadsangui.\n");
        return;
    }
    tailan_hevleh(f, a, n);
    aldaa = ferror(f);
    if (fclose(f) != 0) {
        aldaa = 1;
    }
    if (aldaa) {
        printf("Tailan bichih ued aldaa garlaa.\n");
    }
    else {
        printf("urgudul_tailan.txt faild hadgallaa.\n");
    }
}
void binar_hadgalah(const struct burtgel a[], int n) {
    FILE *f;
    if (n == 0) {
        printf("Hadgalah bichleg alga. Ehleed 1-iig songono uu.\n");
        return;
    }
    f = fopen("C:/Users/Lenovo/OneDrive/Dokumente/programm/urgudul.dat ", "wb");
    if (f == NULL) {
        printf("urgudul.dat failiig neej chadsangui");
        return;
    }
    if (fwrite(&n, sizeof n, 1, f) != 1) {
        printf("Bichlegiin toog bichij chadsangui.\n");
        fclose(f);
        return;
    }
    if (fwrite(a, sizeof a[0], n, f) != (size_t)n) {
        printf("Bichleguudig buren bichij chadsangui.\n");
        fclose(f);
        return;
    }
    if (fclose(f) != 0) {
        printf("urgudul.dat failiig hadgalj duussangui");
        return;
    }
    printf("urgudul.dat faild %d bichleg hadgallaa.\n", n);
}
int binar_sergeeh(struct burtgel a[]) {
    FILE *f;
    struct burtgel tur[100];
    int n;
    int i;
    f = fopen("C:/Users/Lenovo/OneDrive/Dokumente/programm/urgudul.dat ", "rb");
    if (f == NULL) {
        perror("urgudul.dat failiig neej chadsangui");
        return -1;
    }
    if (fread(&n, sizeof n, 1, f) != 1) {
        printf("Bichlegiin toog unshij chadsangui.\n");
        fclose(f);
        return -1;
    }
    if (n < 0 || n > 100) {
        printf("Fail dahi bichlegiin too buruu baina.\n");
        fclose(f);
        return -1;
    }
    if (fread(tur, sizeof tur[0], n, f) != (size_t)n) {
        printf("Bichleguudig buren unshij chadsangui.\n");
        fclose(f);
        return -1;
    }
    fclose(f);
    for (i = 0; i < n; i++) {
        tur[i].ner[40] = '\0';
        a[i] = tur[i];
    }
    printf("urgudul.dat failaas %d bichleg sergeelee.\n", n);
    return n;
}
int main(void) {
    struct burtgel a[100];
    int bolovsruulsan = 0;
    int songolt;
    int shine_too;
    int dugaar, bairlal;
    int ch;
do {    printf("\n tses \n");
        printf("1. Tekst failaas unshih\n");
        printf("2. Buh bichlegiin dung bodoh\n");
        printf("3. Tailan, statistik, angilliin tarhalt\n");
        printf("4. Dungeer buurahaar erembleh\n");
        printf("5. Urgudliin dugaaraar haih\n");
        printf("6. Shine bichleg nemeh\n");
        printf("7. Tailang tekst faild bichih\n");
        printf("8. Binar faild hadgalah\n");
        printf("9. Binar failaas sergeeh\n");
        printf("0. Garah\n");
        printf("Songolt: ");
        if (scanf("%d", &songolt) != 1) {
    		printf("Songoltoo toogoor oruulna uu.\n");
    		break;
		}

        switch (songolt) {
        case 1:
            shine_too = orolt_avah(a);
             if (shine_too >= 0) {
                bolovsruulsan = shine_too;
                bugdiig_bodoh(a, bolovsruulsan);
                }
                break;
        case 2:
            if (bolovsruulsan == 0) {
                printf("Bichleg baihgui.\n");
                }
                else {
                    bugdiig_bodoh(a, bolovsruulsan);
                    printf("Buh dung bodloo.\n");
                }
                break;
        case 3:
           		tailan_hevleh(stdout, a, bolovsruulsan);
            	break;
        case 4:
            if (bolovsruulsan == 0) {
                printf("Bichleg baihgui.\n");
                }
                else {
                    erembleh(a, bolovsruulsan);
                    printf("Erembellee.\n");
                    tailan_hevleh(stdout, a, bolovsruulsan);
                }
                break;

        case 5:
            if (bolovsruulsan == 0) {
                printf("Bichleg baihgui.\n");
                break;
                }
                printf("Haih urgudliin dugaar: ");
            if (scanf("%d", &dugaar) != 1) {
                printf("Dugaar buruu baina.\n");
                break;
                }
                bairlal = haih(a, bolovsruulsan, dugaar);
            if (bairlal == -1) {
                printf("Urgudul oldsongui.\n");
                }
                else {
                    printf("Dugaar\tNer\tHonog\tBarimt\tAngilal\tDun\n");
                    neg_hevleh(stdout, a[bairlal]);
                }
                break;

        case 6:
            bolovsruulsan = bichleg_nemeh(a, bolovsruulsan);
            break;
        case 7:
            tailan_hadgalah(a, bolovsruulsan);
            break;
        case 8:
            binar_hadgalah(a, bolovsruulsan);
            break;
        case 9:
            shine_too = binar_sergeeh(a);
            if (shine_too >= 0) {
                    bolovsruulsan = shine_too;
                    bugdiig_bodoh(a, bolovsruulsan);
                }
            break;
            case 0:
    printf("Program duuslaa.\n");
    break;

    default:
    printf("Buruu songolt baina.\n");
        }
    } while (songolt != 0);
    return 0;
}
 
 
 
 
 
 
 
 
 
 
 
 
 


