#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct { double re, im; }

int main() {
    Complex s[10];
    double energy = 0, max_re;
    int i, max_i = 0;

    srand(time(NULL));

    for (i = 0; i < 10; i++) {
        s[i].re = rand() % 65535 - 32768;
        s[i].im = rand() % 65535 - 32768;
    }

    for (i = 0; i < 10; i++) {
        printf("s[%d] = %.1f + j*(%.1f)\n", i, s[i].re, s[i].im);
        energy += s[i].re * s[i].re + s[i].im * s[i].im;
    }

    printf("\nEnergy E = %.4f\n", energy);

    max_re = s[0].re;
    for (i = 1; i < 10; i++) {
        if (s[i].re > max_re) {
            max_re = s[i].re;
            max_i = i;
        }
    }

    printf("Max Re: %.1f (index: %d)\n", max_re, max_i);