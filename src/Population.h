#include "Individual.h"

const int populationSize = 10000;

#ifndef POPULATION
#define POPULATION

class Population {
private:
  Individual members[populationSize];

public:
  Population(float startingP);
  void regenerate(float p);
  float getP();
  void naturallySelect(float backgroundColor);
};

#endif // !POPULATION
