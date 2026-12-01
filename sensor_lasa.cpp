#include <iostream>
#include <iomanip>
#include <fstream>
#include "verktyg.h"

Sensormatning *lasa_sensorregister(const char *filnamn, int *antal_ut){

 std::ifstream fil(filnamn);
 Sensormatning *reg = NULL;
 int antal = 0;

 if (!fil) {
 std::cout << "Kunde inte oppna filen " << filnamn << ".\n";
 *antal_ut = 0;
 return NULL;
 }

 char namn[50];
 double varde;
 while (fil >> namn >> varde) {

 int tidigare_antal = antal;

 reg = lagg_till_sensormatning(reg, &antal, namn, varde);

 if (antal == tidigare_antal) {
            break;
}

std::cout << std::left << std::setw(49) << reg->namn << " "
          << std::right << std::fixed << std::setprecision(2)
          << reg->varde << "\n";
 }

 *antal_ut = antal;
 return reg;
 }
