#include "Population.h"
#include <cmath>

Population::Population(float p) {
  for(int i = 0; i < populationSize; i++)
    members[i].setGenome(p);
}

void Population::regenerate(float p) {
  for(int i = 0; i < populationSize; i++)
    members[i].setGenome(p);
}

float Population::getP() {
  float aliveCount = populationSize;
  for(int i = 0; i < populationSize; i++)
    if(members[i].dead)
      --aliveCount;

  float pCount = 0;
  for(int i = 0; i < populationSize; i++)
    if(!members[i].dead)
      for(int j = 0; j < 2; j++)
        if(members[i].genotype[j] == 'p')
          ++pCount;

  return pCount / (aliveCount * 2);
}

void Population::naturallySelect(float backgroundColor) {
  for(int i = 0; i < populationSize; i++)
    members[i].maybeDie(backgroundColor);
}
