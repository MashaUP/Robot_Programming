#include <assert.h>
#include <iostream>
#include <cmath>
#include <ostream>
using namespace std;

struct VecF{
    int size;
    float* values;

    VecF(){
        size = 0;
        values = 0;
    }

    VecF(int size){
        this->size = size;
        if(size > 0)
            values = new float[size];
        else
            values = 0;
    }

    VecF(const VecF& other){
        size = other.size;
        if(size > 0){
            values = new float[size];
            for(int i=0; i<size; i++)
                values[i] = other.values[i];
        } else {
            values = 0;
        }      
    }

    ~VecF(){
        if(size)
            delete[] values;
    }

    float& at(int pos){
        assert(pos >= 0 && pos < size && "Crash1");
        return values[pos];
    }

    void PrintMeBadly(ostream& os){
        os << "this: " << this << " ";
        os << "size: " << size << " ";
        os << "values: [ ";
        for(int i=0; i<size; i++)
            os << values[i] << " ";
        os << "]"<< endl;
    }

    VecF& operator=(const VecF& other){
        if(size && other.size != size)
            delete[] values;
        size = other.size;
        if(size)
            values = new float[size];
        for (int i = 0; i< size; i++)
            values[i] = other.values[i];
        return *this;
    }

    float& operator[](int index){
        assert(index >= 0 && index < size && "Crash2");
        return values[index];
    }

    VecF& operator+=(const VecF& other){
        assert(size == other.size && "Crash3");
        for (int i = 0; i < size; i++)
            values[i] += other.values[i];
        return *this;
    }

    VecF& operator-=(const VecF& other){
        assert(size == other.size && "Crash4");
        for(int i=0; i<size; i++)
            values[i] -= other.values[i];
        return *this;
    }

    VecF& operator*=(float scalar){
        for(int i= 0; i<size; i++)
            values[i] *= scalar;
        return *this;
    }

    float dotProduct(const VecF& other) const {
        assert(size == other.size && "Crash5");
        float total = 0.0f;
        for(int i = 0; i< size; i++)
            total += values[i] * other.values[i];
        return total;
    }

};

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



