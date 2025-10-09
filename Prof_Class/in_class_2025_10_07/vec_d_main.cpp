#include <cmath>
#include "vec_d.h"
#include "mat_d.h"

int main(int argc, char** argv) {
  VecD boh0;

  {
    VecD boh1(36);
    for (int i=0; i<boh1.size; ++i) {
      boh1.at(i)=sin(M_PI/18*i);
    }

    VecD boh2(boh1);
    VecD boh3=boh2;
    boh0=boh1;
  }

  boh0.printMeBadly(std::cout);

  VecD boh2 = boh0+boh0;

  boh2.printMeBadly(std::cout);

  (boh0-boh0).printMeBadly(std::cout);

  ((boh0+boh0)*0.5).printMeBadly(std::cout);
  
  return 0;
}
