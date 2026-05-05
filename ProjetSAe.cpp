#include "ProjetSAe.h"
#include <arduino.h>
void gere_Sortie(uint8_t n_sortie, bool etat, char port) {
  switch (port) {
    case ('B'):
      if (etat == true)
        PORTB |= (1 << n_sortie);
      else
        PORTB &= ~(1 << n_sortie);
      break;
    case ('C'):
      if (etat == true)
        PORTC |= (1 << n_sortie);
      else
        PORTC &= ~(1 << n_sortie);
      break;
    case ('D'):
      if (etat == true)
        PORTD |= (1 << n_sortie);
      else
        PORTD &= ~(1 << n_sortie);
      break;
  }
}

  int LectureEntree(uint8_t n_entree, char port) {
    switch (port) {
      case ('C'):
        if ((PINC & (1 << n_entree)) == (1 << n_entree))
          return (1);
        else
          return (0);
        break;
      case ('D'):
        if ((PIND & (1 << n_entree)) == (1 << n_entree))
          return (1);
        else
          return (0);
        break;
    }
  }

  uint16_t Mesurepot() {
    uint16_t L = 0;
    uint16_t H = 0;
    uint16_t resultat = 0;
    ADCSRA = ADCSRA | 64;
    while (true) {
      if ((ADCSRA & 0b01000000) != 0b01000000) {
        break;
      }
    }
    L = ADCL;
    H = (ADCH << 8);
    resultat = ((L + H) >> 8);  //6 pour 10bits 8 pout 8bits
    return (resultat);
  }
  void selection_MUX(int Port_ADC, bool ADLAR_on) {
    ADMUX |= ADC_REFERENCE_VOLTAGE_VCC;
    ;  // Config REFS1
    // ADMUX = 0b01100001; // test
    // ADCSRB = 0b00001000; //test
    if (ADLAR_on == true)  // Config ADLAR
      ADMUX = ADMUX | 0b00100000;

    if (Port_ADC >= 8)  // Choix port ADC
    {
      ADCSRB = (1 << 3);               // config MUX 5
      ADMUX = ADMUX | (Port_ADC - 8);  // config Mux [4;0]
    } else
      ADMUX = ADMUX | Port_ADC;
  }
  void config_ADCSRA(int prescaler, bool ADEN_Can_Enable) {

    if (ADEN_Can_Enable == true)
      ADCSRA = ADCSRA | (1 << 7);
    if (prescaler == 2)
      ADCSRA = ADCSRA | 1;
    if (prescaler == 4)
      ADCSRA = ADCSRA | 2;
    if (prescaler == 8)
      ADCSRA = ADCSRA | 3;
    if (prescaler == 16)
      ADCSRA = ADCSRA | 4;
    if (prescaler == 32)
      ADCSRA = ADCSRA | 5;
    if (prescaler == 64)
      ADCSRA = ADCSRA | 6;
    if (prescaler == 128)
      ADCSRA = ADCSRA | 7;
  }
