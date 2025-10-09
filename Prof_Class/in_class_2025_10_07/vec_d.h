#pragma once
#include <iostream>


struct VecD {
  int size;
  double* values;
  VecD();
  VecD(int size);
  VecD(const VecD& other);
  ~VecD();
  double& at(int pos);
  const double& at(int pos) const;
  void printMeBadly(std::ostream& os);
  VecD& operator=(const VecD& other);
  VecD operator+(const VecD& other) const;
  VecD operator-(const VecD& other) const;
  double operator*(const VecD& other) const;
  VecD  operator*(double v) const;
  
  
};
