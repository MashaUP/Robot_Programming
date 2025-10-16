#include "vec_d.h"
#include <assert.h>

using namespace std;

VecD::VecD() {
  cout << "this: " << this <<  " default ctor" << endl;
  size=0;
  values=0;
}

VecD::VecD(int size) {
    cout << "this: " << this <<  " ctor with size" << endl;
    this->size=size;
    values=0;
    if (size) {
      values=new double[size];
    }
  }

VecD::VecD(const VecD& other) {
  cout << "this: " << this <<  " copy ctor" << endl;
  size=other.size;
  if (size) {
    values=new double[size];
  }
  for (int i=0; i<size; ++i)
    values[i]=other.values[i];
} 

VecD::~VecD() {
    cout << "this: " << this <<  " dtorrrrrrr" << endl;
    if (size)
      delete [] values;
  } 

  double& VecD::at(int pos) {
    assert(pos>=0 && pos<size && "baaaaaaa");
    return values[pos];
  }

  const double& VecD::at(int pos) const {
    assert(pos>=0 && pos<size && "baaaaaaa");
    return values[pos];
  }

  void VecD::printMeBadly(ostream& os) {
    os << "this: " << this << " ";
    os << "size: " << size << " ";
    os << "values: [ ";
    for (int i=0; i<size; ++i) {
      os << values[i] << " ";
    }
    os << "]" << endl;
  }

  
  VecD& VecD::operator=(const VecD& other) {
    if (size && other.size!=size) {
      delete [] values;
    }
    size=other.size;
    if (size) {
      values=new double[size];
    }
    for (int i=0; i<size; ++i) {
      values[i]=other.values[i];
    }
    return *this;
  }

VecD VecD::operator+(const VecD& other) const {
  assert(other.size==size && "operator plus sizes baaad");

  VecD ret(*this);

  for (int i=0; i<size; ++i)
    ret.at(i) += other.at(i);

  return ret;
  
  
}

VecD VecD::operator-(const VecD& other) const {
  assert(other.size==size && "operator plus sizes baaad");

  VecD ret(*this);

  for (int i=0; i<size; ++i)
    ret.at(i) -= other.at(i);

  return ret;
  
  
}


double VecD::operator*(const VecD& other) const {
  assert(other.size==size && "operator plus sizes baaad");
  double acc=0;
  for (int i=0; i<size; ++i)
    acc += at(i)*other.at(i);
  return acc;
}

VecD VecD::operator*(double v) const {
  VecD ret(*this);
  for (int i=0; i<size; ++i)
    ret.at(i)*=v;
  return ret;
}
  
