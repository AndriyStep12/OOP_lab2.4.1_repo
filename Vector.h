#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>

using namespace std;

class Vector {
private:
    const int MAX_SIZE;
    int* p;
    int count;

public:
    Vector();
    Vector(int max_size);
    Vector(int max_size, int count, int* arr);
    Vector(const Vector& other);
    ~Vector();

    int getMaxSize() const;
    int getCount() const;
    void setCount(int c);

    double norm() const;

    Vector& operator++();
    Vector operator++(int);
    Vector& operator--();
    Vector operator--(int); 

    Vector& operator=(const Vector& other);
    int& operator[](int index);
    operator string() const;

    friend Vector operator*(const Vector& v, int scalar);
    friend Vector operator*(int scalar, const Vector& v);

    friend bool operator==(const Vector& v1, const Vector& v2);
    friend bool operator!=(const Vector& v1, const Vector& v2);

    friend istream& operator>>(istream& is, Vector& v);
    friend ostream& operator<<(ostream& os, const Vector& v);
};

#pragma pack(push, 1)
struct VectorPacked {
    const int MAX_SIZE;
    int* p;
    int count;
};
#pragma pack(pop)