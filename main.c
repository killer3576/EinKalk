#include <stdio.h>
#include "complexmath.h"


int main() {
    double x_re, x_im, y_re, y_im, r_re, r_im;
    char op;
    char close_prog = 'n';

    printf(">>>>>> Kalkulator komplexnich cisel ver. 1.14.2, Vojtech Svacina (c)2026 <<<<<<\n");


    while (close_prog != 'y') {
        printf("--------------------------------------------------------------------------------\n");
        printf("\n1. operand\n");
        printf("Zadejte realnou cast: ");
        scanf("%lf", &x_re);
        printf("Zadejte imag. cast: ");
        scanf("%lf", &x_im);

        printf("\n2. operand\n");
        printf("Zadejte realnou cast: ");
        scanf("%lf", &y_re);
        printf("Zadejte imag. cast: ");
        scanf("%lf", &y_im);

        printf("\nZvolte operator (+, -, *, /): ");
        scanf(" %c", &op);

        int nenul = 1;

        switch (op) {
            case '+':
                f_soucet(&r_re, &r_im, x_re, x_im, y_re, y_im);
                break;
            case '-':
                f_rozdil(&r_re, &r_im, x_re, x_im, y_re, y_im);
                break;
            case '*':
                f_soucin(&r_re, &r_im, x_re, x_im, y_re, y_im);
                break;
            case '/':
                if (y_re == 0 && y_im == 0) {
                    nenul = 0;
                }
                f_podil(&r_re, &r_im, x_re, x_im, y_re, y_im);
                break;
            default:
                printf("\n\n\n\nChyba: zadana neocekavana hodnota!\n\n");
                nenul = 0;
                break;
        }


        if (nenul == 1) {
            printf("\n(%f", x_re);

                if(x_im < 0){
                    x_im *= (-1);
                    printf(" -");
                }
                else printf(" +");

            printf(" j%f) %c (%f", x_im, op, y_re);

                if(y_im < 0){
                    y_im *= (-1);
                    printf(" -");
                }
                else printf(" +");

            printf(" j%f) = %f", y_im, r_re);

                if(r_im < 0){
                    r_im *= (-1);
                    printf(" -");
                }
                else printf(" +");

            printf(" j%f\n\n", r_im);

        }

        printf("Pro pokracovani v programu zadejte libovolny znak. Pro jeho zavreni zadejte 'y':");
        scanf(" %c", &close_prog);
        printf("\n");
    }

    return 0;
}
