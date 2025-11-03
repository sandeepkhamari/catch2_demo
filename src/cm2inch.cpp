#include "../include/cm2inch.hpp"
#define MULTIPLIER 0.393701 

double cm2inch::convert_cm2inch(double cm)
{
  return cm*MULTIPLIER;
}
