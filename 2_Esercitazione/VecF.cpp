#include <assert.h>
#include <iostream>
#include <cmath>
#include <ostream>
#include "VecF.h"

using namespace std;


VecF::VecF(){
        size = 0;
        values = 0;
    }

VecF::VecF(int size){
    this->size = size;
    if(size > 0)
        values = new float[size];
    else
        values = 0;
}

VecF::VecF(const VecF& other){
    size = other.size;
    if(size > 0){
        values = new float[size];
        for(int i=0; i<size; i++)
            values[i] = other.values[i];
    } else {
        values = 0;
    }      
}

VecF::~VecF(){
    if(size)
        delete[] values;
}

float& VecF::at(int pos){
    assert(pos >= 0 && pos < size && "Crash1");
    return values[pos];
}

void VecF::PrintMeBadly(ostream& os){
    os << "this: " << this << " ";
    os << "size: " << size << " ";
    os << "values: [ ";
    for(int i=0; i<size; i++)
        os << values[i] << " ";
    os << "]"<< endl;
}

VecF& VecF::operator=(const VecF& other){
    // v = v: niente da copiare (e niente da liberare)
    if(this == &other)
        return *this;
    // Si riusa la memoria solo se la misura non cambia: prima andava persa
    if(size != other.size){
        delete[] values;
        size = other.size;
        values = size ? new float[size] : nullptr;
    }
    for (int i = 0; i< size; i++)
        values[i] = other.values[i];
    return *this;
}

float& VecF::operator[](int index){
    assert(index >= 0 && index < size && "Crash2");
    return values[index];
}

VecF& VecF::operator+=(const VecF& other){
    assert(size == other.size && "Crash3");
    for (int i = 0; i < size; i++)
        values[i] += other.values[i];
    return *this;
}

VecF& VecF::operator-=(const VecF& other){
    assert(size == other.size && "Crash4");
    for(int i=0; i<size; i++)
        values[i] -= other.values[i];
    return *this;
}

VecF& VecF::operator*=(float scalar){
    for(int i= 0; i<size; i++)
        values[i] *= scalar;
    return *this;
}

float VecF::dotProduct(const VecF& other) const {
    assert(size == other.size && "Crash5");
    float total = 0.0f;
    for(int i = 0; i< size; i++)
        total += values[i] * other.values[i];
    return total;
}
/*
int main(int argc, char** argv){
    VecF boh1(360);
    for(int i=0; i<boh1.size; ++i)
        boh1.at(i) = sin(M_PI/180*i);
    boh1.PrintMeBadly(cout);
    cout << "------------------------------------------------" << endl;
    VecF boh2(360);
    for(int i= 0; i<boh2.size; i++){
        boh2[i] = i;
    }
    boh1 += boh2;
    boh1.PrintMeBadly(cout);
    cout << "------------------------------------------------" << endl;

    boh1 -= boh2;
    boh1.PrintMeBadly(cout);
    cout << "------------------------------------------------" << endl;

    boh1 *= 3;
    boh1.PrintMeBadly(cout);
    cout << "------------------------------------------------" << endl;

    float product = boh1.dotProduct(boh2);
    cout << "Dot product: " << product << endl;

    return 0;
}

*/