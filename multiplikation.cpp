#include <iostream>
#include "verktyg.h"

void skriv_multiplikationstabell(int tal)
{
    for (int i = 1; i <= 10; i++)
    {
        std::cout << tal << " * " << i << " = " << tal * i << "\n";
    }
}

void skriv_flera_tabeller(int tal[], int antal)
{
    for (int i = 0; i < antal; i++)
    {
        if (i > 0)
        {
            std::cout << "----------\n";
        }
        skriv_multiplikationstabell(tal[i]);
    }
}