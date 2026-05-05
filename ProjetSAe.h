#pragma once
#include <arduino.h>
#define ADC_REFERENCE_VOLTAGE_VCC 1<<6
void gere_SortieB(uint8_t n_sortie, bool etat);
void gere_SortieC(uint8_t n_sortie,bool etat);
void gere_SortieD(uint8_t n_sortie,bool etat);
void GestionMoteurPortB(uint8_t Broche, bool etat);
int HALL_PC(uint8_t PortDeLecture);
int BP0 (void);
int BP1 (void);
void defilement(void);
uint16_t Mesurepot ();
void selection_MUX(int Port_ADC, bool ADLAR_on);
void config_ADCSRA(int prescaler,bool ADEN_Can_Enable);
