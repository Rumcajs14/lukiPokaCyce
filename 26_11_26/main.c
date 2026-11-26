#include <stdio.h>
#include <math.h>
#include <stdlib.h>

struct Punkt {
    double x;
    double y;
};

struct Wektor {
    struct Punkt poczatek;
    struct Punkt koniec;
    double vx;
    double vy;
    double dlugosc;
};

//
// struct Okrag {
//     double promien;
//     struct Punkt srodek;
// };
//
// struct Kwadrat {
//     struct Punkt p1;
//     struct Punkt p2;
// };

int main(void) {

    //struct Punkt a, b;

    // printf("Podaj x i y punktu a\n");
    // scanf("%lf%lf", &a.x, &a.y);
    // printf("Podaj x i y punktu b\n");
    // scanf("%lf%lf", &b.x, &b.y);
    //
    // double d = sqrt(pow(b.x - a.x, 2) + pow(b.y - a.y, 2));
    //
    // printf("%f\n", d);

    // struct Okrag o;
    //
    // printf("Podaj promien\n");
    // scanf("%lf", &o.promien);
    // printf("Podaj srodek\n");
    // scanf("%lf%lf", &o.srodek.x , &o.srodek.y);
    //
    // double p = 3.14 * o.promien * o.promien;
    //
    // printf("%f\n", p);

    // struct Kwadrat kwadrat;
    //
    // printf("Podaj punkt p1");
    // scanf("%lf%lf", &kwadrat.p1.x, &kwadrat.p1.y);
    // printf("Podaj punkt p2");
    // scanf("%lf%lf", &kwadrat.p2.x, &kwadrat.p2.y);
    //
    // double pole = (sqrt(pow(kwadrat.p2.x - kwadrat.p1.x, 2) + pow(kwadrat.p2.y - kwadrat.p1.y, 2)) * (sqrt(pow(kwadrat.p2.x - kwadrat.p1.x, 2) + pow(kwadrat.p2.y - kwadrat.p1.y, 2))))/2;
    //
    // printf("%lf", pole);










    // FILE *plik = fopen("dane.txt", "w");
    // double A;
    // int N;
    //
    // printf("Podaj A");
    // scanf("%lf", &A);
    // printf("Podaj N");
    // scanf("%d", &N);
    //
    // if (A > 0) {
    //     for (int i = 0; i < N; i++) {
    //         double liczba = (rand() * 2.0 * A) / RAND_MAX - A;
    //         fprintf(plik,"%lf\n", liczba);
    //     }
    //     fclose(plik);
    // }








    // FILE *wejscie = fopen("dane.txt", "r");
    // FILE *wyjscie = fopen("wynik.txt", "w");
    // char bufor[65];
    //
    // while (fscanf(wejscie, "%64s", bufor) == 1) {
    //     char *dzie;
    //
    //     unsigned long long dziesietna = strtoull(bufor, &dzie, 2);
    //
    //     if (*dzie == '\0') {
    //         fprintf(wyjscie, "%llu\n", dziesietna);
    //     }
    // }
    //
    // fclose(wejscie);
    // fclose(wyjscie);









    int N = 20;
    struct Wektor wektory[N];

    for (int i = 0; i < N; i++) {
        printf("--- Wektor %d ---\n", i+1);
        printf("Podaj poczatek x i y: ");
        scanf("%lf%lf", &wektory[i].poczatek.x, &wektory[i].poczatek.y);

        printf("Podaj koniec x i y: ");
        scanf("%lf%lf", &wektory[i].koniec.x, &wektory[i].koniec.y);

        wektory[i].vx = wektory[i].koniec.x - wektory[i].poczatek.x;
        wektory[i].vy = wektory[i].koniec.y - wektory[i].poczatek.y;
        wektory[i].dlugosc = sqrt(wektory[i].vx * wektory[i].vx + wektory[i].vy * wektory[i].vy);
    }

    int idx_najdluzszy = 0;
    int idx_najkrotszy = 0;

    for (int i = 1; i < N; i++) {
        if (wektory[i].dlugosc > wektory[idx_najdluzszy].dlugosc) {
            idx_najdluzszy = i;
        }
        if (wektory[i].dlugosc < wektory[idx_najkrotszy].dlugosc) {
            idx_najkrotszy = i;
        }
    }

    printf("\n=== WYNIKI ===\n");
    printf("Najdluzszy wektor: nr %d\n", idx_najdluzszy + 1);
    printf("Najkrotszy wektor: nr %d\n", idx_najkrotszy + 1);



    return 0;
}
