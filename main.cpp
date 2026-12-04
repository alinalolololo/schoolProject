#include <vector>
#include <string>
#include <algorithm>
#include "verktyg.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <cstdio>
#include "sensorobjekt_klass.h"
#include "temperatursensor_klass.h"
#include "rorelsesensor_klass.h"
#include "fuktsensor_klass.h"

static void skriv_meny(void)
{
    std::cout << "\n=== Gruppens verktygslada ===\n";
    // Uppdrag 1
    std::cout << "1. Temperaturkonvertering (Celsius -> Fahrenheit)\n";
    std::cout << "2. Rektangelns area\n";
    std::cout << "3. Multiplikationstabell\n";
    std::cout << "4. Kontrollera om ett tal ar ett primtal\n";
    std::cout << "5. FizzBuzz for ett intervall\n";
    std::cout << "6. Enkel rakning (+, -, *, /\n";

    // Uppdrag 2
    std::cout << "7. Konvertera en serie av Celsius-varden till Fahrenheit\n";
    std::cout << "8. Storst rektangel i en lista\n";
    std::cout << "9. Flera multiplikationstabeller\n";
    std::cout << "10. Rakna primtal i en lista\n";
    std::cout << "11. FizzBuzz sammanfattning\n";
    std::cout << "12. Byt plats pa tva tal\n";

    // Uppdrag 3
    std::cout << "13. Lagg till en matning i matloggen\n";
    std::cout << "14. Ta bort senaste matningen\n";
    std::cout << "15. Skriv ut matloggen\n";
    std::cout << "16. Statistik for matloggen (min/max/medel)\n";
    std::cout << "17. Kopiera matloggen\n";
    std::cout << "18. Rensa matloggen\n";

    // Uppdrag 4
    std::cout << "19. Lagg till en sensormatning\n";
    std::cout << "20. Skriv ut sensorregistret\n";
    std::cout << "21. Medelvarde for sensorregistret\n";
    std::cout << "22. Hitta en sensor via namn\n";
    std::cout << "23. Spara sensorregistret till fil\n";
    std::cout << "24. Las in sensorregistret fran fil\n";

    // Uppdrag 7
    std::cout << "25. Visa alla sensorer (sensorobjekt)\n";
    std::cout << "26. Uppdatera en sensors varde\n";
    std::cout << "27. Nollstall en sensors matningsrakning\n";
    std::cout << "28. Kontrollera om en sensor ar inom en grans\n";
    std::cout << "29. Byt namn pa en sensor\n";
    std::cout << "30. Jamfor tva sensorer\n";

    // Uppdrag 8
    std::cout << "31. Hamta information om en sensor (getters)\n";
    std::cout << "32. Satt antal matningar direkt (testar validering)\n";
    std::cout << "33. Kontrollera om en sensor ar giltig\n";

    std::cout << "34. Visa temperatursensorns enhet\n";
    std::cout << "35. Visa temperatursensorn i Fahrenheit\n";
    std::cout << "36. Visa om rorelse har detekterats\n";
    std::cout << "37. Utlos rorelselarmet\n";
    std::cout << "38. Visa fuktsensorns kritiska grans\n";
    std::cout << "39. Kontrollera om fuktsensorn ar kritiskt fuktig\n";

    std::cout << "40. Lagg till en ny sensor\n";
    std::cout << "41. Lagg till en anteckning\n";
    std::cout << "42. Visa anteckningar\n";

    std::cout << "0. Avsluta\n";
    std::cout << "Val: ";
}

int main(void)
{
    int val;
    std::vector<double> matlogg;
    Sensormatning *sensorregister = NULL;
    int sensorregister_antal = 0;
    std::vector<std::string> anteckningar;

    std::vector<Sensor *> sensorer;
    TemperatureSensor *temperatursensor =
        new TemperatureSensor("Temp - ute", 18.5, "Celsius");
    sensorer.push_back(temperatursensor);
    sensorer.push_back(new TemperatureSensor("Temp - inne", 21.0, "Celsius"));
    HumiditySensor *fuktsensor = new HumiditySensor("Luftfuktighet", 45.0, 70.0);
    sensorer.push_back(fuktsensor);
    MotionSensor *rorelsesensor = new MotionSensor("Rorelse-hall");
    sensorer.push_back(rorelsesensor);

    std::cout << std::fixed << std::setprecision(2);
    setvbuf(stdout, NULL, _IONBF, 0);

    do
    {
        skriv_meny();
        std::cin >> val;

        switch (val)
        {
        case 1:
        {
            double celsius;
            std::cout << "Ange temperatur i Celsius: ";
            std::cin >> celsius;
            std::cout << celsius << " C = " << celsius_till_fahrenheit(celsius) << " F\n";
            break;
        }
        case 2:
        {
            double bredd, hojd;
            std::cout << "Ange bredd och hojd: ";
            std::cin >> bredd >> hojd;
            std::cout << "Arean ar " << rektangelarea(bredd, hojd) << "\n";
            break;
        }

        case 3:
        {
            int tal;
            std::cout << "Ange ett tal: ";
            std::cin >> tal;
            skriv_multiplikationstabell(tal);
            break;
        }

        case 4:
        {
            int tal;
            std::cout << "Ange ett heltal: ";
            std::cin >> tal;

            if (ar_primtal(tal))
            {
                std::cout << tal << " ar ett primtal.\n";
            }
            else
            {
                std::cout << tal << " ar inte ett primtal.\n";
            }
            break;
        }

        case 5:
        {
            int fran, till;
            std::cout << "Ange start och slut (t.ex. 1 20): ";
            std::cin >> fran >> till;
            skriv_fizzbuzz(fran, till);
            break;
        }

        case 6:
        {
            double a, b;
            char operatortecken;
            std::cout << "Ange uttryck, t.ex. \"4 + 2\": ";
            std::cin >> a >> operatortecken >> b;
            std::cout << "Resultat: " << berakna(a, b, operatortecken) << "\n";
            break;
        }
        case 7:
        {
            double matningar[20];
            int antal;
            std::cout << "Hur manga matningar vill du mata in (max 20)? ";
            std::cin >> antal;
            for (int i = 0; i < antal; i++)
            {
                std::cout << "Matning " << (i + 1) << " (Celsius): ";
                std::cin >> matningar[i];
            }

            konvertera_serie(matningar, antal);

            std::cout << "I Fahrenheit: ";
            for (int i = 0; i < antal; i++)
            {
                std::cout << matningar[i] << " ";
            }
            std::cout << "\n";
            break;
        }

        case 8:
        {
            double bredder[20], hojder[20];
            int antal;
            double storsta_area;
            int index;

            std::cout << "Hur manga rektanglar vill du jamfora (max 20)? ";
            std::cin >> antal;
            for (int i = 0; i < antal; i++)
            {
                std::cout << "Rektangel " << (i + 1) << ", bredd och hojd: ";
                std::cin >> bredder[i] >> hojder[i];
            }

            storst_rektangel(bredder, hojder, antal, storsta_area, index);

            std::cout << "Storst area ar " << storsta_area << ", rektangel nummer " << (index + 1)
                      << "\n";
            break;
        }

        case 9:
        {
            int tal[20];
            int antal;

            std::cout << "Hur manga tabeller vill du skriva ut (max 20)? ";
            std::cin >> antal;

            for (int i = 0; i < antal; i++)
            {
                std::cout << "Tal " << i + 1 << ": ";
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
                std::cout << "Tal " << i + 1 << ": ";
                std::cin >> tal[i];
            }

            std::cout << "Antal primtal: " << raknar_primtal_i_array(tal, antal) << "\n";
            break;
        }

        case 11:
        {
            int fran, till;
            char sammanfattning[100];

            std::cout << "Ange start och slut (t.ex. 1 20): ";
            std::cin >> fran >> till;

            fizzbuzz_sammanfattning(fran, till, sammanfattning);
            std::cout << sammanfattning << "\n";
            break;
        }
        case 12:
        {
            double a, b;
            std::cout << "Ange tva tal, t.ex. \"3 7\": ";
            std::cin >> a >> b;
            std::cout << "Fore: a = " << a << ", b = " << b << "\n";
            swap(a, b);
            std::cout << "Efter: a = " << a << ", b = " << b << "\n";
            break;
        }
        case 13:
        {
            double varde;
            printf("Ange matvarde att lagga till : ");
            std::cin >> varde;
            matlogg.push_back(varde);
            printf("Matloggen innehaller nu % d matning(ar).\n", (int)matlogg.size());
            break;
        }
        case 14:
            if (!matlogg.empty())
            {
                matlogg.pop_back();
            }
            printf("Matloggen innehaller nu % d matning(ar).\n", (int)matlogg.size());
            break;
        case 15:
        {
            if (matlogg.empty())
            {
                printf("Matloggen ar tom.\n");
            }
            else
            {
                for (double varde : matlogg)
                {
                    printf("% .2f\n", varde);
                }
            }
            break;
        }
        case 16:
        {
            if (matlogg.empty())
            {
                printf("Matloggen ar tom.\n");
            }
            else
            {
                auto minIt = std::min_element(matlogg.begin(), matlogg.end());
                auto maxIt = std::max_element(matlogg.begin(), matlogg.end());
                double summa = 0;
                for (double varde : matlogg)
                {
                    summa += varde;
                }
                printf("Min : % .2f, Max : % .2f, Medel : % .2f\n", *minIt, *maxIt,
                       summa / matlogg.size());
            }
            break;
        }
        case 17:
        {
            std::vector<double> kopia = matlogg;
            printf("Kopierade % d matning(ar) till en ny logg :\n", (int)kopia.size());
            for (double varde : kopia)
            {
                printf("% .2f\n", varde);
            }
            printf("(Kopian stadas bort automatiskt nar case -blocket avslutas.)\n");
            break;
        }
        case 18:
            matlogg.clear();
            printf("Matloggen ar rensad.\n");
            break;

        case 19:
        {
            char namn[50];
            double varde;
            std::cout << "Namn pa sensorn (utan mellanslag): ";
            std::cin >> namn;
            std::cout << "Matvarde: ";
            std::cin >> varde;
            sensorregister =
                lagg_till_sensormatning(sensorregister, &sensorregister_antal, namn, varde);
            std::cout << "Sensorregistret innehaller nu" << sensorregister_antal << "post(er).\n";
            break;
        }
        case 20:
        {
            skriv_sensorregister(sensorregister, sensorregister_antal);
            break;
        }

        case 21:
        {
            std::cout << "Medelvarde: " << std::fixed << std::setprecision(2)
                      << medelvarde_sensorregister(sensorregister, sensorregister_antal) << "\n";
            break;
        }
        case 22:
        {
            char namn[50];

            std::cout << "Vilket namn vill du soka efter? ";
            std::cin >> namn;

            int index = hitta_sensor(sensorregister, sensorregister_antal, namn);

            if (index == -1)
            {
                std::cout << "Hittade ingen sensor med namnet" << namn << ".\n";
            }
            else
            {
                std::cout << "Hittade " << namn << " pa plats " << index << ", varde " << std::fixed
                          << std::setprecision(2) << sensorregister[index].varde << "\n";
            }

            break;
        }

        case 23:
        {
            char filnamn[100];
            std::cout << "Filnamn att spara till: ";
            std::cin >> filnamn;
            spara_sensorregister(filnamn, sensorregister, sensorregister_antal);
            std::cout << "Sensorregistret sparat till\n" << filnamn;
            break;
        }
        case 24:
        {
            char filnamn[100];
            std::cout << "Filnamn att lasa fran: ";
            std::cin >> filnamn;
            free(sensorregister);
            sensorregister = lasa_sensorregister(filnamn, &sensorregister_antal);
            std::cout << "Laste in" << sensorregister_antal << "post(er) fran \n" << filnamn;
            break;
        }

        case 25:
        {
            for (size_t i = 0; i < sensorer.size(); i++)
            {
                std::cout << i << ": ";
                sensorer[i]->skrivUt();
            }
            break;
        }

        case 26:
        {
            int index;
            double nyttVarde;
            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            std::cout << "Nytt varde: ";
            std::cin >> nyttVarde;
            sensorer[index]->uppdateraVarde(nyttVarde);
            sensorer[index]->skrivUt();
            break;
        }

        case 27:
        {
            int index;
            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            sensorer[index]->nollstallRakning();
            sensorer[index]->skrivUt();
            break;
        }

        case 28:
        {
            int index;
            double min, max;

            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            std::cout << "Undre och ovre grans: ";
            std::cin >> min >> max;

            if (sensorer[index]->arInomGrans(min, max))
            {
                std::cout << "Ja, senaste vardet ligger inom gransen.\n";
            }
            else
            {
                std::cout << "Nej, senaste vardet ligger utanfor gransen.\n";
            }
            break;
        }
        case 29:
        {
            int index;
            char nyttNamn[50];
            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            std::cout << "Nytt namn (utan mellanslag): ";
            std::cin >> std::setw(50) >> nyttNamn;
            sensorer[index]->bytNamn(nyttNamn);
            // if (sensorer[index].bytNamn(nyttNamn)) {
            // sensorer[index].skrivUt();
            //  } else {
            //  std::cout << "Ogiltigt namn -- namnet fick inte bytas.\n";
            //  }
            //  break;
        }
        case 30:
        {
            int index1, index2;

            std::cout << "Jamfor sensor " << (sensorer.size() - 1) << " och sensor "
                      << (sensorer.size() - 1) << ": ";
            std::cin >> index1 >> index2;

            if (sensorer[index1]->harHogreVarde(*sensorer[index2]))
            {
                std::cout << "Sensor " << index1 << " har ett hogre varde an sensor" << index2
                          << ".\n";
            }
            else
            {
                std::cout << "Sensor " << index1 << " har inte ett hogre varde an sensor" << index2
                          << ".\n";
            }
            break;
        }
        case 31:
        {
            int index;

            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            std::cout << "Typ: " << sensorer[index]->hamtaTyp() << "\n";
            std::cout << "Namn: " << sensorer[index]->hamtaNamn() << "\n";
            std::cout << "Senaste varde: " << sensorer[index]->hamtaSenasteVarde() << "\n";
            std::cout << "Antal matningar: " << sensorer[index]->hamtaAntalMatningar() << "\n";

            break;
        }
        case 32:
        {
            int index, nyttAntal;
            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            std::cout << "Nytt antal matningar: ";
            std::cin >> nyttAntal;
            if (sensorer[index]->sattAntalMatningar(nyttAntal))
            {
                std::cout << "Antal matningar uppdaterat.\n";
            }
            else
            {
                std::cout << "Ogiltigt antal -- ett negativt antal accepteras inte.\n";
            }
            sensorer[index]->skrivUt();
            break;
        }

        case 33:
        {
            int index;
            std::cout << "Vilken sensor (0-" << (sensorer.size() - 1) << ")? ";
            std::cin >> index;
            if (sensorer[index]->arGiltig())
            {
                std::cout << "Sensorn ar giltig.\n";
            }
            else
            {
                std::cout << "Sensorn ar INTE giltig.\n";
            }
            break;
        }

        case 34:
        {
            std::cout << "Enhet: " << temperatursensor->hamtaEnhet() << "\n";
            break;
        }

        case 35:
        {
            std::cout << temperatursensor->hamtaNamn()
                      << " i Fahrenheit: " << temperatursensor->hamtaSomFahrenheit() << "\n";
            break;
        }

        case 36:
        {
            if (rorelsesensor->harRorelseDetekterats())
            {
                std::cout << "Rorelse har detekterats.\n";
            }
            else
            {
                std::cout << "Ingen rorelse har detekterats.\n";
            }
            break;
        }

        case 37:
        {
            rorelsesensor->utlosLarm();
            std::cout << "Larmet utlost.\n";
            break;
        }

        case 38:
        {
            std::cout << "Kritisk grans: " << fuktsensor->hamtaKritiskGrans() << "\n";
            break;
        }

        case 39:
        {
            if (fuktsensor->arKritisktFuktigt())
            {
                std::cout << "Varning: kritiskt fuktigt!\n";
            }
            else
            {
                std::cout << "Fuktnivan ar under den kritiska gransen.\n";
            }

            break;
        }

        case 40:
        {
            int typ;
            std::string namn;
            double startvarde;

            std::cout << "Vilken typ (1=Temperatur, 2=Rorelse, 3=Fukt)? ";
            std::cin >> typ;
            std::cout << "Namn (utan mellanslag): ";
            std::cin >> namn;

            if (typ == 1)
            {
                std::cout << "Startvarde: ";
                std::cin >> startvarde;
                sensorer.push_back(new TemperatureSensor(namn.c_str(), startvarde, "Celsius"));
            }
            else if (typ == 2)
            {
                sensorer.push_back(new MotionSensor(namn.c_str()));
            }
            else if (typ == 3)
            {
                double kritisk;
                std::cout << "Startvarde och kritisk grans: ";
                std::cin >> startvarde >> kritisk;
                sensorer.push_back(new HumiditySensor(namn.c_str(), startvarde, kritisk));
            }
            else
            {
                std::cout << "Okand typ.\n";
                break;
            }

            std::cout << "Sensor tillagd. Antal sensorer nu: " << sensorer.size() << "\n";
            break;
        }

        case 41:
        {
            std::cin.ignore();
            std::string anteckning;
            std::cout << "Skriv din anteckning : ";
            std::getline(std::cin, anteckning);
            anteckningar.push_back(anteckning);
            std::cout << "Anteckning tillagd.Antal : " << anteckningar.size() << "\n";
            break;
        }

        case 42:
        {
            if (anteckningar.empty())
            {
                std::cout << "Inga anteckningar an.\n";
            }
            else
            {
                for (size_t i = 0; i < anteckningar.size(); i++)
                {
                    std::cout << i << ": " << anteckningar[i] << "\n";
                }
            }

            break;
        }
        case 43:
        {
            std::cin.ignore();
            std::string sokord;
            std::cout << "Sok efter ordet : ";
            std::getline(std::cin, sokord);

            bool hittad = false;
            for (size_t i = 0; i < anteckningar.size(); i++)
            {
                if (anteckningar[i].find(sokord) != std::string::npos)
                {
                    std::cout << i << ": " << anteckningar[i] << "\n";
                    hittad = true;
                }
            }
            if (!hittad)
            {
                std::cout << "Hittade ingen anteckning med ordet\" << sokord < \".\n";
            }
            break;
        }
        case 44:
            std::sort(anteckningar.begin(), anteckningar.end());
            std::cout << "Anteckningarna ar nu sorterade i bokstavsordning.\n";
            break;

        case 45:
        {
            if (anteckningar.empty()) {
                std::cout << "Inga anteckningar att ta bort.\n";
                break;
            }
            int index;
            std::cout << "Vilket index vill du ta bort (0-"
            << (anteckningar.size() - 1) << ")? ";
            std::cin >> index;
            anteckningar.erase(anteckningar.begin() + index);
            std::cout << "Borttagen. Antal kvar: " << anteckningar.size() << "\n";
            break;
        }

        case 0:
        {
            free(sensorregister);

            sensorregister = NULL;
            sensorregister_antal = 0;

            for (Sensor *s : sensorer)
            {
                delete s;
            }

            std::cout << "Avslutar.\n";
            break;
        }

        default:
        {
            std::cout << "Ogiltigt val, forsok igen.\n";
        }
        }
    }
    while (val != 0);

    return 0;
}
