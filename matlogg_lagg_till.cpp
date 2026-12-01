#include <stdlib.h>
#include <iostream>
#include "verktyg.h"

double *lagg_till_matning(double *logg, int *antal, double varde) {

    double *ny_logg;

    if (logg == NULL) {
        ny_logg = (double *)malloc(sizeof(double));
    } else {
        ny_logg = (double *)realloc(logg, (*antal + 1) * sizeof(double));
    }

    if(ny_logg == NULL){
        std::cout << "Kunde inte allokera nytt minne!!\n";
        return logg;
    }

    ny_logg[*antal] = varde;
    (*antal)++;
    return ny_logg;
}