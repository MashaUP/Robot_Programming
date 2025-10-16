#include <cmath>
#include "vec_d.h"
#include "mat_d.h"

int main(int argc, char** argv) {
  MatD m(3,6);
  for (int r=0; r<m._rows; ++r) {
      for (int c=0; c<m._cols; ++c) {
        m.at(r,c)=sin(M_PI/180*r)*cos(M_PI/180*c);
      }
  }
  m.printMeBadly(std::cout);

  (m+m).printMeBadly(std::cout);

  MatD m2(6,3);
  for (int r=0; r<m2._rows; ++r) {
      for (int c=0; c<m2._cols; ++c) {
        m2.at(r,c)=sin(M_PI/180*r)*cos(M_PI/180*c);
      }
  }

  m2.printMeBadly(std::cout);
  
  (m*m2).printMeBadly(std::cout);

  (m2*m).printMeBadly(std::cout);

  return 0;
}
