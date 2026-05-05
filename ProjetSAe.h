#pragma once
#include <arduino.h>
#define ADC_REFERENCE_VOLTAGE_VCC 1<<6
void gere_Sortie(uint8_t n_sortie, bool etat, char port);
int LectureEntree(uint8_t n_entree, char port);
void defilement(void);
uint16_t Mesurepot ();
void selection_MUX(int Port_ADC, bool ADLAR_on);
void config_ADCSRA(int prescaler,bool ADEN_Can_Enable);

