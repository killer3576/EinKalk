#include "complexmath.h"

// ------------------------------------soucet--------------------------------------------------
void f_soucet(double *r_re, double *r_im, double x_re, double x_im, double y_re, double y_im) {
    *r_re = x_re + y_re;
    *r_im = x_im + y_im;
}

// ------------------------------------rozdil--------------------------------------------------
void f_rozdil(double *r_re, double *r_im, double x_re, double x_im, double y_re, double y_im) {
    *r_re = x_re - y_re;
    *r_im = x_im - y_im;
}

// ------------------------------------soucin--------------------------------------------------

void f_soucin(double *r_re, double *r_im, double x_re, double x_im, double y_re, double y_im) {
    *r_re = (x_re * y_re) - (x_im * y_im);
    *r_im = (x_re * y_im) + (x_im * y_re);
}

// ------------------------------------podil---------------------------------------------------

void f_podil(double *r_re, double *r_im, double x_re, double x_im, double y_re, double y_im) {
    double delitel = (y_re * y_re) + (y_im * y_im);
    if (delitel != 0)
    {
        *r_re = ((x_re * y_re) + (x_im * y_im)) / delitel;
        *r_im = ((x_im * y_re) - (x_re * y_im)) / delitel;
    }
    else
    {
        *r_re = 0;
        *r_im = 0;
        printf("\nChyba: Deleni nulou neni definovano!\n\n");
    }
}

