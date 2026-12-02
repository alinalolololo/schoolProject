#include "sensorobjekt_klass.h"

//Returnera true om senasteVarde ligger mellan min och max (inklusive), annars false.

bool Sensor::arInomGrans(double min, double max) const {
    return senasteVarde >= min && senasteVarde <= max;
}