#pragma once
#include <math>

struct Vector2f{

    float _values[2];

    Vector2f(float x, float y){
        _values[0] = x;
        _values[1] = y;
    }
    inline float x() const{
        return _values[0];
    }

    inline float y() const{
        return _values[1];
    }


    inline Vector2f operator+(const Vector2f& other) const{
        return Vector2f(_values[0] + other._values[0], _values[1] + other._values[1]);
    }
    //fai gli altri

    inline Vector2f operator-(const Vector2f& other) const{
        return Vector2f(_values[0] - other._values[0], _values[1] + other._values[1]);
    }

    inline Vector2f operator+=(const Vector2f& other) const{
        _values[0] + other._values[0], _values[1] + other._values[1];
        return *this;
    }
    //fai gli altri

    inline Vector2f operator-=(const Vector2f& other) const{
        _values[0] - other._values[0], _values[1] + other._values[1];
        return *this;
    }
    
};


struct Rotation2f{
    float _value[2][2];

    Rotation2f() :
        _values[0][0] = c;
        _values[0][1] = -s;
        _values[1][0] = s;
        _values[1][1] = c;

    Rotation2f(float theta=0){
        float s = sin(theta);
        float c = cos(theta)
        _values[0][0] = c;
        _values[0][1] = -s;
        _values[1][0] = s;
        _values[1][1] = c;

    }

    inline Rotation2f transpose() const{
        Rotation2f ret(*this);
        ret._values[0][1] = -ret._values[0][1];
        ret._values[1][0] = -ret._values[1][0];
        return ret;

    }
    inline Rotation2f operator*(const Rotation2f& other) const{
        Rotation2f ret;
        for (int r = 0;r<2;++r){
            for(int c=0;c<2;++c){
                double acc = 0;
                for(int i=0;i<2;++i){
                    acc += _values[r][i]*other._values[i][c];
                }
                ret._values[r][c]=acc;
            }
        }
        return ret;
    }

    inline float angle() const{
        return atan2(_values[1][0], _values[0][0]);

    }
    
    inline Vector2f operator*(const Vector2f& vec) const{
        return Vector2f(
            _values[0][0]*vec.x() + _values[0][1]*vec.y(),
            _values[1][0]*vec.x() + _values[1][1]*vec.y()
        );
    }
};

struct Isometry2f{
    Vector2f _translation;
    Rotation2f _rotation;

    Isometry2f() {
        //init
    }

    Isometry2f(float x ,float y, float theta){
        //TODO
    }

    void setIdentity(){

    }

    Isometry2f operator*(const Isometry2f& other) const{

    }

    Vector2f operator*(const Isometry2f& other) const{
    }

    Isometry2f inverse() const{
        //=R' | -R't
    }
    
};







