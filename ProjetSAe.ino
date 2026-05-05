#include "ProjetSAe.h"
#include <Arduino.h>

typedef enum {
  PRougeSVert,
  PRougeSOrange,
  PVertSRouge,
  POrangeSRouge
} ETAT;

uint32_t temps_instantT;
ETAT state;
ETAT memstate;

void setup() {
  DDRB = 0b00001110;
  DDRC = 0b00000010;
  DDRD = 0b00001100;
  temps_instantT = millis();
  state = PVertSRouge;
  memstate = PVertSRouge;
}

void loop() {
  if (memstate != state) {
    temps_instantT = millis();
    memstate = state;
  }

  switch (state) {
    case PVertSRouge:
      if (millis() - temps_instantT > 5000) {
        state = POrangeSRouge;
      }
      break;

    case POrangeSRouge:
      if (millis() - temps_instantT > 2000) {
        state = PRougeSVert;
      }
      break;

    case PRougeSVert:
      if (millis() - temps_instantT > 3000) {
        state = PRougeSOrange;
      }
      break;

    case PRougeSOrange:
      if (millis() - temps_instantT > 2000) {
        state = PVertSRouge;
      }
      break;
  }

  // Éteindre toutes les sorties
  gere_Sortie(1, false, 'B');
  gere_Sortie(2, false, 'B');
  gere_Sortie(3, false, 'B');
  gere_Sortie(1, false, 'C');
  gere_Sortie(2, false, 'D');
  gere_Sortie(3, false, 'D');

  // Allumer les sorties selon l'état
  switch (state) {
    case PVertSRouge:
      gere_Sortie(3, true, 'B');
      gere_Sortie(1, true, 'C');
      break;

    case POrangeSRouge:
      gere_Sortie(2, true, 'B');
      gere_Sortie(1, true, 'C');
      break;

    case PRougeSVert:
      gere_Sortie(1, true, 'B');
      gere_Sortie(3, true, 'D');
      break;

    case PRougeSOrange:
      gere_Sortie(1, true, 'B');
      gere_Sortie(2, true, 'D');
      break;
  }
}
