#include <iostream>
#include <iomanip>
#include "verktyg.h"

void skriv_matlogg(double *logg, int antal)
{
    if (antal <= 0)
    {
        std::cout << "Matloggen ar tom.\n";
        return;
    }

    for (int i = 0; i < antal; i++)
    {
        std::cout << std::fixed << std::setprecision(2) << logg[i] << "\n";
    }
}