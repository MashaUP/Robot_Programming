#pragma once
#include <cassert>
#include "vec_d.h"

struct MatD {
  MatD(int r=0, int c=0) {
    if (!r || !c) {
      _rows=0;
      _cols=0;
      _values=0;
      return;
    }
    _rows=r;
    _cols=c;
    _values=new double[r*c];
  }

  ~MatD() {
    if (!_values)
      return;
    delete [] _values;
  }
  
  MatD(const MatD& other):
    MatD(other._rows, other._cols)
  {
    int s=_rows*_cols;
    for (int i=0; i<s; ++i)
      _values[i]=other._values[i];
  }
  
  MatD& operator=(const MatD& other) {
    int other_s=other._rows*other._cols;
    int s=_rows*_cols;
    if (other_s!=s) {
      if (_values) {
        delete [] _values;
        _values=0;
      }
      _values=new double[other_s];
    }
    _rows=other._rows;
    _cols=other._cols;
    for (int i=0; i<other_s; ++i)
      _values[i]=other._values[i];
    
  }

  double& at(int r, int c) {
    assert(r>=0 && r<_rows && c>=0 && c<=_cols && "out of bounds");
    return _values[r*_cols+c];
  }
  
  double& at(int r, int c) const {
    assert(r>=0 && r<_rows && c>=0 && c<=_cols && "out of bounds");
    return _values[r*_cols+c];
  }

  void printMeBadly(std::ostream& os) const {
    os << "this: " << this << " ";
    os << "rows: " << _rows << " ";
    os << "cols: " << _cols << " ";
    os << "values: [ " << std::endl;
    for (int r=0; r<_rows; ++r) {
      for (int c=0; c<_cols; ++c) {
        os << " " << at(r,c);
      }
      os << std::endl;
    }
    os << "]" << std::endl;

  }

 
  MatD  operator+(const MatD& other) const {
    MatD ret (*this);
    for (int r=0; r<_rows; ++r) {
      for (int c=0; c<_cols; ++c) {
        ret.at(r,c) += other.at(r,c);
      }
    }
    return ret;
  }
  
  /*
  MatD  operator-(const MatD& other) const;
  MatD  operator*(double s) const
  VecD  operator*(const Vecd& v) const;
  MatD  operator*(const MatD& other) const;

  //double at(int r, int c) const;
  */
  
  double* _values;
  int _rows,  _cols;
};
