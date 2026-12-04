#include <cstring>
#include "sensorobjekt_klass.h"

//Funktion för att byta namn 
// void bytNamn(const std::string& nyttNamn) {
//    if (!nyttNamn.empty()) {
//        namn = nyttNamn;
//    }
//}

void Sensor::bytNamn(const char *nyttNamn) {
    std::strncpy(namn, nyttNamn, sizeof(namn) - 1);
    namn[sizeof(namn) - 1] = '0';
}
