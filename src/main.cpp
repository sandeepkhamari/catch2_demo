#include <iostream>
#include "../include/cm2inch.hpp"

int main()
{
  cm2inch c2i;
  double result= c2i.convert_cm2inch(1000);
  std::cout<<result<<std::endl;
  return 0;
}
