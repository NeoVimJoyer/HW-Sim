#include "Individual.h"
#include <cmath>
#include <random>

Individual::Individual() {
  dead = false;

  float p = 0.5;
  for(int i = 0; i < 2; i++) {
    float randF = static_cast<float>(std::rand() % 100 + 1) / 100.0;
    if(randF > p)
      genotype[i] = 'q';
    else
      genotype[i] = 'p';
  }
}

void Individual::setGenome(float p) {
  for(int i = 0; i < 2; i++) {
    float randF = static_cast<float>(std::rand() % 1000 + 1) / 1000.0;
    if(randF > p)
      genotype[i] = 'q';
    else
      genotype[i] = 'p';
  }
}

void Individual::maybeDie(float backgroundColor) {
  float mothColor;
  if(genotype[0] == 'q' && genotype[1] == 'q')
    mothColor = 0;
  else
    mothColor = 1;

  // The chance of death is 1/10 the difference between the background and the mothe color
  float deathChance = fabs(backgroundColor - mothColor) / 10;

  float randF = static_cast<float>(std::rand() % 100 + 1) / 100.0;
  if(randF <= deathChance)
    dead = true;
}
