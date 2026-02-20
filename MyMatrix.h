#pragma once
#include "iostream"

using namespace std;

class MyMatrix {
private:
    int int_n;//rows
    int int_m;//columns

    double* _matrix;

public:
    //constructors and destructor
    MyMatrix(int n = 3, int m = 3);// the asked constructor and the default constructor.
    MyMatrix(const MyMatrix& matrix);// copy constructor
    ~MyMatrix();//destructor

    //sets: (inline)
    void setN(const int num) {this->int_n = num;}
    void setM(const int num) {this->int_m = num;}

    //gets: (inline)
    int getN() const {return this->int_n;}
    int getM() const {return this->int_m;}
    double* getMatrix() const {return _matrix;}

    //operators:
    MyMatrix& operator-(const MyMatrix& matrix);//operator -
    MyMatrix& operator+(const MyMatrix& matrix);//operator +
    MyMatrix operator*(const MyMatrix& matrix);//operator * (with matrix)
    MyMatrix& operator*(const double num);//operator * (with double)
    friend MyMatrix& operator*(const double num, MyMatrix& matrix);//friend operator * (with double)
    MyMatrix& operator=(const MyMatrix& matrix);
    bool operator==(const MyMatrix& matrix);
    friend ostream&  operator<<(const ostream &out ,const MyMatrix& matrix);
    friend istream& operator>>(istream &in  ,const MyMatrix& matrix);
    double* operator[](const int num);

};


