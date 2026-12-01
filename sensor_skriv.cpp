#include <iostream>
#include <iomanip>
#include "verktyg.h"


void skriv_sensorregister(Sensormatning *reg, int antal){
    if (antal == 0){
        std::cout << "Sensorregistret ar tomt\n";
    } else {
        for (int i = 0; i < antal; i++)
    {
        std::cout << reg[i].namn << " "
                  << std::fixed << std::setprecision(2)
                  << reg[i].varde << "\n";
    }
    }
}