#include "verktyg.h"
#include <iostream>
#include <iomanip>
#include <cstdlib> 
#include <stdio.h>

static void skriv_meny(void)
{
    std::cout << "\n=== Gruppens verktygslada ===\n";
    //Uppdrag 1
    std::cout << "1. Temperaturkonvertering (Celsius -> Fahrenheit)\n";
    std::cout << "2. Rektangelns area\n";
    std::cout << "3. Multiplikationstabell\n";
    std::cout << "4. Kontrollera om ett tal ar ett primtal\n";
    std::cout << "5. FizzBuzz for ett intervall\n";
    std::cout << "6. Enkel rakning (+, -, *, /\n";
    
    //Uppdrag 2
    std::cout << "7. Konvertera en serie av Celsius-varden till Fahrenheit\n";
    std::cout << "8. Storst rektangel i en lista\n";
    std::cout << "9. Flera multiplikationstabeller\n";
    std::cout << "10. Rakna primtal i en lista\n";
    std::cout << "11. FizzBuzz sammanfattning\n";
    std::cout << "12. Byt plats pa tva tal\n";

    //Uppdrag 3
    std::cout << "13. Lagg till en matning i matloggen\n";
    std::cout << "14. Ta bort senaste matningen\n";
    std::cout << "15. Skriv ut matloggen\n";
    std::cout << "16. Statistik for matloggen (min/max/medel)\n";
    std::cout << "17. Kopiera matloggen\n";
    std::cout << "18. Frigor matloggen\n";

    //Uppdrag 4
    std::cout << "19. Lagg till en sensormatning\n";
    std::cout << "20. Skriv ut sensorregistret\n";
    std::cout << "21. Medelvarde for sensorregistret\n";
    std::cout << "22. Hitta en sensor via namn\n";
    std::cout << "23. Spara sensorregistret till fil\n";
    std::cout << "24. Las in sensorregistret fran fil\n";

    std::cout << "0. Avsluta\n";
    std::cout << "Val: ";
}

int main(void) {
  int val;
 double *matlogg = NULL;
 int matlogg_antal = 0;
 Sensormatning *sensorregister = NULL;
 int sensorregister_antal = 0;
 std::cout << std::fixed << std::setprecision(2);
 setvbuf(stdout, NULL, _IONBF, 0);

  do {
    skriv_meny();
    std::cin >> val;

    switch (val) {
    case 1: {
      double celsius;
      std::cout << "Ange temperatur i Celsius: ";
      std::cin >> celsius;
      std::cout << "%.2f C = %.2f F\n", celsius, celsius_till_fahrenheit(celsius);
      break;
    }

    case 2: {
      double bredd, hojd;
      std::cout << "Ange bredd och hojd: ";
      std::cin >> bredd >> hojd;
      std::cout << "Arean ar %.2f\n", rektangelarea(bredd, hojd);
      break;
    }

    case 3: {
      int tal;
      std::cout << "Ange ett tal: ";
      std::cin >> tal;
      skriv_multiplikationstabell(tal);
      break;
    }

    case 4: {
      int tal;
      std::cout << "Ange ett heltal: ";
      std::cin >> tal;

      if (ar_primtal(tal)) {
        std::cout << "%d ar ett primtal.\n", tal;
      } else {
        std::cout << "%d ar inte ett primtal.\n", tal;
      }
      break;
    }

    case 5: {
      int fran, till;
      std::cout << "Ange start och slut (t.ex. 1 20): ";
      std::cin >> fran >> till;
      skriv_fizzbuzz(fran, till);
      break;
    }

    case 6: {
      double a, b;
      char operatortecken;
      std::cout << "Ange uttryck, t.ex. \"4 + 2\": ";
      std::cin >> a >> operatortecken >> b;
      std::cout << "Resultat: %.2f\n", berakna(a, b, operatortecken);

      // swap(&a, &b);
      // std::cout << "Changed values will be %lf %lf ", a, b);
      // break;
    }
      case 7: {
      double matningar[20];
      int antal;
      std::cout << "Hur manga matningar vill du mata in (max 20)? ";
      std::cin >> antal;
        for (int i = 0; i < antal; i++) {
          std::cout << "Matning %d (Celsius): ", i + 1;
          std::cin >> matningar[i];
        }

      konvertera_serie(matningar, antal);


      std::cout << "I Fahrenheit: ";
        for (int i = 0; i < antal; i++) {
            std::cout << "%.2f ", matningar[i];
          }
      std::cout << "\n";
      break;
      }
      
    case 8: {
      double bredder[20], hojder[20];
      int antal;
      double storsta_area;
      int index;
      std::cout << "Hur manga rektanglar vill du jamfora (max 20)? ";
      std::cin >> antal;
      for (int i = 0; i < antal; i++) {
       std::cout << "Rektangel %d, bredd och hojd: ", i + 1;
       std::cin >> bredder[i] >> hojder[i];
       }
      
       storst_rektangel(bredder, hojder, antal, &storsta_area, &index);
      
       std::cout << "Storst area ar %.2f, rektangel nummer %d\n",
       storsta_area, index + 1;
       break;
       }

    case 9: {
        int tal[20];
        int antal;

        std::cout << "Hur manga tabeller vill du skriva ut (max 20)? ";
        std::cin >> antal;

        for (int i = 0; i < antal; i++) {
            std::cout << "Tal %d: ", i + 1;
            std::cin >> tal[i];
        }

        skriv_flera_tabeller(tal, antal);
        break;
    }
    case 10: 
    {
    int tal[20];
    int antal;

    std::cout << "Hur manga tal vill du kontrollera (max 20)? ";
    std::cin >> antal;
    for (int i = 0; i < antal; i++) 
    {
    std::cout << "Tal %d: ", i + 1;
    std::cin >> tal[i];
    }

    std::cout << "Antal primtal: %d\n", raknar_primtal_i_array(tal, antal);
    break;
    }



    case 11: {
      int fran, till;
      char sammanfattning[100];

      std::cout << "Ange start och slut (t.ex. 1 20): ";
      std::cin >> fran >> till;

      fizzbuzz_sammanfattning(fran, till, sammanfattning);
      std::cout << "%s\n", sammanfattning;
      break;
    }
    case 12: {
      double a, b;

      std::cout << "Ange tva tal, t.ex. \"3 7\": ";
      std::cin >> a >> b;

      std::cout << "Fore : a = %.2f, b = %.2f\n", a, b;
      swap(&a, &b);
      std::cout << "Efter : a = %.2f, b = %.2f\n", a, b;
      break;
    }
     case 14: {
        matlogg = ta_bort_senaste_matning(matlogg, &matlogg_antal);
          std::cout << "Matloggen innehaller nu %d matning(ar).\n", matlogg_antal;
          break;
        }
        
    case 13: {
      double varde;
      std::cout << "Ange matvarde att lagga till: ";
      std::cin >> varde;
      matlogg = lagg_till_matning(matlogg, &matlogg_antal, varde);
        std::cout << "Matloggen innehaller nu %d matning(ar).\n", matlogg_antal;
        break;
    }

    case 15:
    {
        skriv_matlogg(matlogg, matlogg_antal);
        break;
    }

    case 16:
    {
        double min, max, medel;
        berakna_loggstatistik(matlogg, matlogg_antal, &min, &max, &medel);
        std::cout << "Min: %.2f, Max: %.2f, Medel: %.2f\n", min, max, medel;
        break;
    }

    case 17: {
      int kopia_antal = matlogg_antal;
      double *kopia = kopiera_matlogg(matlogg, matlogg_antal);
      std::cout << "Kopierade" << kopia_antal <<  "matning(ar) till en ny logg:\n";
      skriv_matlogg(kopia, kopia_antal);
      frigor_matlogg(kopia);
      std::cout << "(Kopian ar nu frigjord igen -- den var bara for testet.)\n";
      break;
    }
      
      case 18:{
        frigor_matlogg(matlogg);
        matlogg = NULL;
        matlogg_antal = 0;
        std::cout << "Matloggen ar frigjord.\n";
        break;
      }

      case 19: {
          char namn[50];
          double varde;
          std::cout << "Namn pa sensorn (utan mellanslag): ";
          std::cin >> namn;
          std::cout << "Matvarde: ";
          std::cin >> varde;
          sensorregister = lagg_till_sensormatning(sensorregister,
          &sensorregister_antal,
          namn, varde);
          std::cout << "Sensorregistret innehaller nu" << sensorregister_antal << "post(er).\n";
          break;
          }
      case 20:{
        skriv_sensorregister(sensorregister, sensorregister_antal);
        break;
      }

      case 21:
        std::cout << "Medelvarde: %.2f\n",
        medelvarde_sensorregister(sensorregister, sensorregister_antal);
        break;

      case 22: {
        char namn[50];

        std::cout << "Vilket namn vill du soka efter? ";
        std::cin >> namn;

        int index = hitta_sensor(sensorregister, sensorregister_antal, namn);

        if (index == -1) {
            std::cout << "Hittade ingen sensor med namnet" << namn << ".\n";
        } else {
            std::cout << "Hittade" << namn <<  "pa plats" << index << ", varde\n" << sensorregister[index].varde;
        }
        
        break;
      }

      case 23: {
      char filnamn[100];
      std::cout << "Filnamn att spara till: ";
      std::cin >> filnamn;
      spara_sensorregister(filnamn, sensorregister, sensorregister_antal);
      std::cout << "Sensorregistret sparat till\n" << filnamn;
      break;
      }
      case 24: {
        char filnamn[100];
        std::cout << "Filnamn att lasa fran: ";
        std::cin >> filnamn;
        free(sensorregister);
        sensorregister = lasa_sensorregister(filnamn, &sensorregister_antal);
        std::cout << "Laste in" << sensorregister_antal <<  "post(er) fran \n" << filnamn;
        break; 
      }
    case 0:{
      if (matlogg != NULL) {
        frigor_matlogg(matlogg);
        matlogg = NULL;
        matlogg_antal = 0;
      }
      free(sensorregister);
      sensorregister = NULL;
      sensorregister_antal = 0;
      
      std::cout << "Avslutar.\n";
      break;
    }
    
    default:{
      std::cout << "Ogiltigt val, forsok igen.\n";
    }
  }
} while (val != 0);
  return 0;
}