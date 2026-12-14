#include <stdio.h>

flaot calculatefare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight, float baseFare,float excessFee);

int main() {
  char travelClass;
  float baggageWeight, baseFare, excessfee;

  printf("Enter travel class (E / Economy, B / Busness): ");
  scanf(" %c", &travelClass);
  travelClass = (travelClass);


