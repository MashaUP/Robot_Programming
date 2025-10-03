#include <iostream>
#include <cassert>
#include <cmath>
#include "VecF.h"

using namespace std;

struct MatrixF{
    int rows;
    int cols;
    float* data;

    MatrixF(){
        rows = 0;
        cols = 0;
        data = nullptr;
    }

    MatrixF(int r, int c){
        rows = r;
        cols = c;
        data = new float[r*c];
    }

    ~MatrixF(){
        delete[] data;
    }

    MatrixF& operator+=(const MatrixF& other){
        assert(rows == other.rows && cols == other.cols && "Crash1");
        for(int i=0; i<rows*cols; i++)
            data[i] += other.data[i];
        return *this;
   }

   MatrixF& operator-=(const MatrixF& other){
        assert(rows == other.rows && cols == other.cols && "Crash2");
        for(int i=0; i<rows*cols; i++)
            data[i] -= other.data[i];
        return *this;
   }

   MatrixF& dotScalar(float scalar){
        for(int i=0; i<rows*cols; i++)
            data[i] *= scalar;
        return *this;
   
    }

    VecF& multiplyV(const VecF& vector){
        assert(cols == vector.size && "Crash3");
        VecF* result = new VecF(rows);
        for(int r=0; r<rows; r++){
            float sum = 0;
            for(int c=0; c<cols; c++)
                sum += data[r*cols + c] * vector.values[c];
            result->values[r] = sum;
        }
        return *result;
    }

    MatrixF& multiplyM(const MatrixF& other, MatrixF& res){
        assert( cols == other.rows && "Crash4");
        if(res.rows != rows || res.cols != other.cols){
            delete[] res.data;
            res.rows = rows;
            res.cols = other.cols;
            res.data = new float[rows * other.cols];
        }
        for(int r=0; r<rows; r++){
            for(int c=0; c<other.cols; c++){
                float sum = 0;
                for(int k=0; k<cols; k++)
                    sum += data[r*cols + k] * other.data[k*other.cols + c];
                res.data[r*res.cols + c] = sum;
            }
        }
        return res;
    }

    float& at(int r, int c) {
        assert(r >= 0 && r < rows && c >= 0 && c < cols && "Crash5");
        return data[r * cols + c]; 
    }

    float at(int r, int c) const {
        assert(r >= 0 && r < rows && c >= 0 && c < cols && "Crash6");
        return data[r * cols + c];
    }

    void print(ostream& os = cout) const {
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            os << at(r, c) << " ";
        }
        os << endl;
    }
}
};

int main(int argc, char** argv){
    MatrixF A(2,3), B(3,2);
    VecF res;

    A.at(0,0)=1; A.at(0,1)=2; A.at(0,2)=3;
    A.at(1,0)=4; A.at(1,1)=5; A.at(1,2)=6;

    B.at(0,0)=7; B.at(0,1)=8;
    B.at(1,0)=9; B.at(1,1)=10;
    B.at(2,0)=11; B.at(2,1)=12;


    A.dotScalar(2);
    MatrixF C;
    A.multiplyM(B, C); 

    C.print();




    return 0;
}