
#ifndef VECTORF_H
#define VECTORF_H

#include <iostream>
using namespace std;

struct VecF {
    int size;
    float* values;

    VecF();
    VecF(int size);
    VecF(const VecF& other);
    ~VecF();

    float& at(int pos);
    void PrintMeBadly(ostream& os);

    VecF& operator=(const VecF& other);
    float& operator[](int index);

    VecF& operator+=(const VecF& other);
    VecF& operator-=(const VecF& other);
    VecF& operator*=(float scalar);
    float dot(const VecF& other) const;
    float dotProduct(const VecF& other) const;
};
#endif