#ifndef INDIVIDUAL
#define INDIVIDUAL

class Individual {
public:
  char genotype[2];
  bool dead;

  Individual();
  void setGenome(float p);
  void maybeDie(float backgroundColor);
};

#endif // !INDIVIDULE
