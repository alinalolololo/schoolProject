#include "sensorobjekt_klass.h"
#include <iostream>

//Skriv ut sensorns namn, senaste värde och antal mätningar, till exempel i formatet ”Temp-ute:
//18.50 (1 matning(ar) totalt)”.

void Sensor::skrivUt() const {
    std::cout << namn << ": " << senasteVarde
        << " (" << antalMatningar << " matning(ar) totalt)\n";
}