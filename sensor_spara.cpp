#include <iostream>
#include <iomanip>
#include <fstream>
#include "verktyg.h"


void spara_sensorregister(const char *filnamn,const Sensormatning sensorregister[],int antal)
{
    std::ofstream fil(filnamn);
    if (!fil)
    {
        std::cout << "Kunde inte oppna filen " << filnamn
                  << " for skrivning.\n";
        return;
    }
    for (int i = 0; i < antal; i++)
    {
        fil << sensorregister[i].namn << " "
            << std::fixed << std::setprecision(2)
            << sensorregister[i].varde << "\n";
    }
}

                        