#include "verktyg.h"
#include <iostream>
#include <stdlib.h>


double berakna(double a, double b, char operatortecken) {
  double result;

  switch (operatortecken) {
  case '+':
    result = a + b;
    break;

  case '-':
    result = a - b;
    break;

  case '*':
    result = a * b;
    break;

  case '/':
    if (b != 0) {
      result = a / b;
    } else {
      std::cout << "Error: Division by zero is not allowed.\n";
    }
    break;

  default:
    std::cout << "Error: '" << operatortecken
              << "' is not a valid math operator.\n";
  }

  return result;
}

void swap(double *a, double *b) {
  double temp = *b;
  *b = *a;
  *a = temp;
}
