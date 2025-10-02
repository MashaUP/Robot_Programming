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
};

int main(int argc, char** argv){
    VecF boh1(360);
    for(int i=0; i<boh1.size; ++i)
        boh1.at(i) = sin(M_PI/180*i);
    boh1.PrintMeBadly(cout);
    return 0;
}
