# Verktygslådan

| Medlem   | Uppgift 4                                 | Klar? |
|----------|-------------------------------------------|-------|
| Nafisa   | `sensor_lagg_till.c`                      | ✅    |
| Anton    | `sensor_medelvarde.c` + `sensor_hitta.c`  | ✅    |
| Oskar    | `sensor_spara.c`                          | ✅    |
| Alina    | `sensor_lasa.c`  +`sensor_skriv.c`        | ✅    |


| Medlem   | Uppgift 6   (01/12/2026)                  | Klar? |
|----------|-------------------------------------------|-------|
| Nafisa   |                      | ⬜    |
| Anton    |   | ⬜    |
| Oskar    |                           | ⬜    |
| Alina    |         | ⬜    |

<<<<<<< HEAD
~~ ### Uppgift 7: <br /> ~~
~~**Anton:** sensorobjekt_uppdatera.cpp + sensorobjekt_nollstall.cpp; <br />~~
~~**Alina:** sensorobjekt_grans.cpp + sensorobjekt_skriv.cpp <br />~~
~~**Nafisa:** sensorobjekt_bytnamn.cpp <br />~~
~~**Oskar:** sensorobjekt_jamfor.cpp ~~

### Uppgift 8: <br />
~~**Anton:** sensorobjekt_hamtanamn.cpp hamtaNamn (getter) <br />~~
~~sensorobjekt_hamtavarde.cpp hamtaSenasteVarde (getter)<br />~~
~~**Alina:** sensorobjekt_bytnamn.cpp (uppdateras) bytNamn (setter, validerande) <br />~~
~~sensorobjekt_giltig.cpp arGiltig<br />~~
~~**Nafisa:** sensorobjekt_sattantal.cpp sattAntalMatningar (setter, validerande)<br />~~
**Oskar:** sensorobjekt_hamtaantal.cpp hamtaAntalMatningar (getter)<br />

### Uppgift 9: <br />
~~**Anton:** temperatursensor_konstruktor.cpp konstruktor + hamtaEnhet <br />~~
~~temperatursensor_fahrenheit.cpp hamtaSomFahrenheit<br />~~
~~**Alina:** fuktsensor_konstruktor.cpp konstruktor + hamtaKritiskGrans <br />~~
~~fuktsensor_kritisk.cpp arKritisktFuktigt <br />~~
~~**Nafisa:** rorelsesensor_konstruktor.cpp konstruktor + harRorelseDetekterats<br />~~
**Oskar:** rorelsesensor_larm.cpp utlosLarm<br />

### Uppgift 10: <br />
~~**Anton:** temperatursensor_typ.cpp hamtaTyp TemperatureSensor <br />~~
~~temperatursensor_skrivut.cpp skrivUt (override) TemperatureSensor <br />~~
~~**Alina:** fuktsensor_typ.cpp hamtaTyp HumiditySensor <br />~~
~~fuktsensor_skrivut.cpp skrivUt (override) HumiditySensor <br />~~
~~**Nafisa:** rorelsesensor_typ.cpp hamtaTyp MotionSensor <br />~~
**Oskar:** rorelsesensor_skrivut.cpp skrivUt (override) MotionSensor <br />

Uppgift 11: <br />
=======
## Uppgift 7: <br />
Anton: sensorobjekt_uppdatera.cpp + sensorobjekt_nollstall.cpp; <br />
Alina: sensorobjekt_grans.cpp + sensorobjekt_skriv.cpp <br />
Nafisa: sensorobjekt_bytnamn.cpp <br />
Oskar: sensorobjekt_jamfor.cpp

## Uppgift 8: <br />
Anton: sensorobjekt_hamtanamn.cpp hamtaNamn (getter) <br />
sensorobjekt_hamtavarde.cpp hamtaSenasteVarde (getter)<br />
Alina: sensorobjekt_bytnamn.cpp (uppdateras) bytNamn (setter, validerande) <br />
sensorobjekt_giltig.cpp arGiltig<br />
Nafisa: sensorobjekt_sattantal.cpp sattAntalMatningar (setter, validerande)<br />
Oskar: sensorobjekt_hamtaantal.cpp hamtaAntalMatningar (getter)<br />

## Uppgift 9: <br />
Anton: temperatursensor_konstruktor.cpp konstruktor + hamtaEnhet <br />
temperatursensor_fahrenheit.cpp hamtaSomFahrenheit<br />
Alina: fuktsensor_konstruktor.cpp konstruktor + hamtaKritiskGrans <br />
fuktsensor_kritisk.cpp arKritisktFuktigt <br />
Nafisa: rorelsesensor_konstruktor.cpp konstruktor + harRorelseDetekterats<br />
Oskar: rorelsesensor_larm.cpp utlosLarm<br />

## Uppgift 10: <br />
Anton: temperatursensor_typ.cpp hamtaTyp TemperatureSensor <br />
temperatursensor_skrivut.cpp skrivUt (override) TemperatureSensor <br />
Alina: fuktsensor_typ.cpp hamtaTyp HumiditySensor <br />
fuktsensor_skrivut.cpp skrivUt (override) HumiditySensor <br />
Nafisa: rorelsesensor_typ.cpp hamtaTyp MotionSensor <br />
Oskar: rorelsesensor_skrivut.cpp skrivUt (override) MotionSensor <br />

## Uppgift 11: <br />
Anton: Lägg till en anteckning & Visa alla anteckningar<br />
Alina: Sök efter ett ord & Sortera anteckningarna<br />
Nafisa: Ta bort en anteckning<br />
Oskar: Rensa alla anteckningar<br />

## Uppgift 12: <br />
>>>>>>> 17bae22 (README updated design)
Anton:<br />
Alina:<br />
Nafisa:<br />
Oskar:<br />

### Uppgift 12: <br />
**Anton:**<br />
**Alina:**<br />
**Nafisa:**<br />
**Oskar:**<br />


## Uppdrag

- [x] 1
- [x] 2
- [x] 3
- [x] 4
- [x] 5 
- [x] 6 
- [x] 7 
- [ ] 8 
- [ ] 9 
- [ ] 10
- [ ] 11
- [ ] 12

## Bygga och kör

```bash
gcc -Wall -Wextra -Wpedantic -std=c17 \
    main.c temperature.c geometri.c multiplikation.c primtal.c \
    fizzbuzz.c kalkylator.c matlogg_skriv.c matlogg_statistik.c \
    matlogg_kopiera.c matlogg_ta_bort.c matlogg_lagg_till.c \
    -o verktygslada

    gcc -Wall -Wextra -Wpedantic -std=c17 main.c temperature.c geometri.c multiplikation.c primtal.c fizzbuzz.c kalkylator.c matlogg_lagg_till.c matlogg_ta_bort.c matlogg_skriv.c matlogg_statistik.c matlogg_kopiera.c matlogg_frigor.c sensor_lagg_till.c sensor_skriv.c sensor_medelvarde.c sensor_hitta.c sensor_spara.c sensor_lasa.c 
    
./verktygslada
```