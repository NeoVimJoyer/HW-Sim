#include "Population.h"
#include <iostream>

// There are two phases: phase 1 is where darkness becomes prevenelent, then phase 2 is where it becomes less so again
const int generationsPhase1 = 47; // Between 1848-1895
const float startingP = 0.1;
const float darkenBackgroundBy = 0.1;

const int generationsPhase2 = 40; // Between 1960-2000
const float lightenBackgroundBy = 0.02;

// This function darkens while making sure the background color isnt above 1
float increaseBackground(float currentColor) {
  currentColor += darkenBackgroundBy;
  if(currentColor > 1)
    currentColor = 1;
  return currentColor;
}

// This function lightens while making sure the background color isnt below 0
float decreaseBackground(float currentColor) {
  currentColor -= darkenBackgroundBy;
  if(currentColor < 0)
    currentColor = 0;
  return currentColor;
}

int main() {
  std::srand(time(nullptr));

  float backgroundColor = 0.0;
  Population a(startingP);

  // Phase 1
  std::cout << "Phase 1:\n";
  for(int i = 0; i < generationsPhase1; i++) {
    float p = a.getP();
    a.regenerate(p);

    std::cout << "F_" << i << '\n';
    std::cout << "p: " << a.getP() << "  q: " << 1 - a.getP() << "\n\n";

    a.naturallySelect(backgroundColor);
    backgroundColor = increaseBackground(backgroundColor);
  } std::cout << '\n';

  // Phase 2
  std::cout << "Phase 2:\n";
  for(int i = 0; i < generationsPhase2; i++) {
    if(i != 0) {
      float p = a.getP();
      a.regenerate(p);
    }

    std::cout << "F_" << i + generationsPhase1 << '\n';
    std::cout << "p: " << a.getP() << "  q: " << 1 - a.getP() << "\n\n";

    a.naturallySelect(backgroundColor);
    backgroundColor = decreaseBackground(backgroundColor);
  }

  return 0;
}
