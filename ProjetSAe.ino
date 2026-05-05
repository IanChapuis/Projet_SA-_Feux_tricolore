#include "ProjetSAe.h"

void setup() {
  DDRB = 0b00001110;
  DDRC = 0b00000010;
  DDRD = 0b00001100;
}

void loop() {
  gere_Sortie(2, false, 'D');
  gere_Sortie(1, true, 'C');
  gere_Sortie(1, false, 'B');
  gere_Sortie(3, true, 'B');
  delay(5000);
  gere_Sortie(3, false, 'B');
  gere_Sortie(2, true, 'B');
  delay(2000);
  gere_Sortie(2, false, 'B');
  gere_Sortie(1, true, 'B');
  gere_Sortie(3, true, 'D');
  gere_Sortie(1, false, 'C');
  delay(3000);
  gere_Sortie(3, false, 'D');
  gere_Sortie(2, true, 'D');
  delay(2000);
}
