#include <assert.h>
#include <iostream>
#include <cmath>

using namespace std;

struct VecF {
  int size;
  float* values;

  VecF() {
    cout << "this: " << this <<  " default ctor" << endl;
    size=0;
    values=0;
  }

  VecF(int size) {
    cout << "this: " << this <<  " ctor with size" << endl;
    this->size=size;
    values=0;
    if (size) {
      values=new float[size];
    }
  }

  VecF(const VecF& other) {
    cout << "this: " << this <<  " copy ctor" << endl;
    size=other.size;
    if (size) {
      values=new float[size];
    }
    for (int i=0; i<size; ++i)
      values[i]=other.values[i];
  } 

  ~VecF() {
    cout << "this: " << this <<  " dtorrrrrrr" << endl;
    if (size)
      delete [] values;
  } 

  float& at(int pos) {
    assert(pos>=0 && pos<size && "baaaaaaa");
    return values[pos];
  }

  void printMeBadly(ostream& os) {
    os << "this: " << this << " ";
    os << "size: " << size << " ";
    os << "values: [ ";
    for (int i=0; i<size; ++i) {
      os << values[i] << " ";
    }
    os << "]" << endl;
  }

  
  VecF& operator=(const VecF& other) {
    if (size && other.size!=size) {
      delete [] values;
    }
    size=other.size;
    if (size) {
      values=new float[size];
    }
    for (int i=0; i<size; ++i) {
      values[i]=other.values[i];
    }
    return *this;
  }
};


int main(int argc, char** argv) {
  VecF boh0;

  {
    VecF boh1(360);
    for (int i=0; i<boh1.size; ++i) {
      boh1.at(i)=sin(M_PI/180*i);
    }

    VecF boh2(boh1);
    VecF boh3=boh2;
    boh0=boh1;
  }

  boh0.printMeBadly(cout);
  return 0;
}
