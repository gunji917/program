#include <stdio.h>
#include <stdlib.h>

int main() {
    int id, hemjee, nemelt;
    char angilal;

    int bolovsruulsan_too = 0;
    double niit_dun = 0;
    double hamgiin_ih_dun = 0;
    double hamgiin_baga_dun = 0;

    int a_too = 0, b_too = 0, v_too = 0, h_too = 0;

    printf("Irgediin urgudliin shiidverleltiin zardal \n");

    while (1) {
        printf("\nUrgudliin dugaar, shiidverleh honog, barimtiin too, angilal (A/B/V/H) oruulna uu:\n");
		
		scanf("%d", &id );
		scanf("%d", &hemjee );
		scanf("%d", &nemelt );
		scanf("%c", &angilal );
//        if (scanf("%d %d %d %c",
//                  &id, &hemjee, &nemelt, &angilal) != 4) {
//            printf("Ugugdul buruu bna.\n");
//            break;
//        }

        if (id <= 0) {
            break;
        }

        if (hemjee < 0 || nemelt < 0) {
            printf("Honog bolon barimtiin too surug baij bolohgui!\n");
            continue;
        }

        double suuri_dun = 0;
        const char *shatlal_ner = "";

        if (hemjee <= 5) {
            suuri_dun = 0;
            shatlal_ner = "5 honog hurtel";
        } else if (hemjee <= 15) {
            suuri_dun = (hemjee - 5) * 8500.0;
            shatlal_ner = "6-15 honog";
        } else if (hemjee <= 30) {
            suuri_dun = 10 * 8500.0 + (hemjee - 15) * 11000.0;
            shatlal_ner = "16-30 honog";
        } else {
            suuri_dun = 10 * 8500.0 + 15 * 11000.0 + (hemjee - 30) * 14500.0;
            shatlal_ner = "30 honogoos deesh";
        }

        double koef = 1.0;
        const char *angilal_ner = "";

        switch (angilal) {
            case 'A':
            case 'a':
                koef = 0.7;
                angilal_ner = "Medeelel avah";
                a_too++;
                break;

            case 'B':
            case 'b':
                koef = 1.0;
                angilal_ner = "Zuvshuurul huseh";
                b_too++;
                break;

            case 'V':
            case 'v':
                koef = 1.3;
                angilal_ner = "Gomdol";
                v_too++;
                break;

            case 'H':
            case 'h':
                koef = 1.45;
                angilal_ner = "Davtan urgudul";
                h_too++;
                break;

//            default:
//                printf("Angilal zuw oruulna uu.\n");
//                continue;
        }

        double dun = suuri_dun * koef;
        const char *zalruulga_hiisen = "Ugui";

        if (nemelt > 8) {
            dun = dun * 1.1;
            zalruulga_hiisen = "Tiim";
        }

        printf("\n--- Bichlegiin ur dun (ID: %d) ---\n", id);
        printf("Shatlal: %s\n", shatlal_ner);
        printf("Angilal: %s\n", angilal_ner);
        printf("Nemelt 10%% zalruulga: %s\n", zalruulga_hiisen);
        printf("Suuri koefitsient: %.2f\n", koef);
        printf("Etssiin dun: %.2f tugrug\n", dun);


        if (bolovsruulsan_too == 0) {
            hamgiin_ih_dun = dun;
            hamgiin_baga_dun = dun;
        } else {
            if (dun > hamgiin_ih_dun)
                hamgiin_ih_dun = dun;

            if (dun < hamgiin_baga_dun)
                hamgiin_baga_dun = dun;
        }

        bolovsruulsan_too++;
        niit_dun += dun;
    }

    /* Tulbur tuluh heseg */
    if (niit_dun > 0) {
        double uldegdel_dun = niit_dun;
        double tuluh;
        int tulelt_count = 0;

        printf("\nNiit tuluh dun: %.2f tugrug\n", niit_dun);
        printf("Tuluh dunaa oruulj, tulburiig hesegchlen tulnu uu.\n");

        do {
            printf("Uldegdel: %.2f tugrug\n", uldegdel_dun);
            printf("Ene udaa tuluh dun: ");

            if (scanf("%lf", &tuluh) != 1) {
                printf("Oroltiin aldaa.\n");
                break;
            }

            if (tuluh <= 0) {
                printf("Tulbur 0-ees ih baih yostoi!\n");
                continue;
            }

            if (tuluh > uldegdel_dun) {
                printf("Tuluh dun uldegdlees ih baina. ");
                printf("Uldegdel dungeer tootsooloo.\n");
                tuluh = uldegdel_dun;
            }

            uldegdel_dun -= tuluh;
            tulelt_count++;

            if (uldegdel_dun < 0.005)
                uldegdel_dun = 0;

        } while (uldegdel_dun > 0);

        if (uldegdel_dun == 0) {
            printf("Tulbur buren tulugdsun.\n");
            printf("Tulultiin too: %d\n", tulelt_count);
        }
    }

    /* Negdsen tailan */
    printf("\n NEGDSEN TAILAN \n");
    printf("Bolovsruulsan bichlegiin too: %d\n",
           bolovsruulsan_too);
    printf("Niit dun: %.2f tugrug\n", niit_dun);

    if (bolovsruulsan_too > 0) {
        printf("Dundaj dun: %.2f tugrug\n",
               niit_dun / bolovsruulsan_too);
        printf("Hamgiin ih dun: %.2f tugrug\n",
               hamgiin_ih_dun);
        printf("Hamgiin baga dun: %.2f tugrug\n",
               hamgiin_baga_dun);
    } else {
        printf("Dundaj dun: 0.00 tugrug\n");
        printf("Hamgiin ih dun: 0.00 tugrug\n");
        printf("Hamgiin baga dun: 0.00 tugrug\n");
    }

    printf("\nAngilal tus buriin too:\n");
    printf("A (Medeelel avah): %d\n", a_too);
    printf("B (Zuvshuurul huseh): %d\n", b_too);
    printf("V (Gomdol): %d\n", v_too);
    printf("H (Davtan urgudul): %d\n", h_too);

    return 0;
}
 




