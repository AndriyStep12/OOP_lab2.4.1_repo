#include "Vector.h"

Vector::Vector() : MAX_SIZE(100), count(0) {
    p = new int[MAX_SIZE] {0};
}

Vector::Vector(int max_size) : MAX_SIZE(max_size), count(0) {
    p = new int[MAX_SIZE] {0};
}

Vector::Vector(int max_size, int c, int* arr) : MAX_SIZE(max_size) {
    count = (c <= MAX_SIZE) ? c : MAX_SIZE;
    p = new int[MAX_SIZE] {0};
    for (int i = 0; i < count; i++) {
        p[i] = arr[i];
    }
}

Vector::Vector(const Vector& other) : MAX_SIZE(other.MAX_SIZE), count(other.count) {
    p = new int[MAX_SIZE] {0};
    for (int i = 0; i < count; i++) {
        p[i] = other.p[i];
    }
}

Vector::~Vector() {
    delete[] p;
}

int Vector::getMaxSize() const { return MAX_SIZE; }
int Vector::getCount() const { return count; }

void Vector::setCount(int c) {
    if (c >= 0 && c <= MAX_SIZE) {
        count = c;
    }
    else {
        cout << "Помилка: count виходить за межi MAX_SIZE!" << endl;
    }
}

double Vector::norm() const {
    double sum = 0;
    for (int i = 0; i < count; i++) {
        sum += p[i] * p[i];
    }
    return sqrt(sum);
}

Vector& Vector::operator++() {
    for (int i = 0; i < count; i++) p[i]++;
    return *this;
}

Vector Vector::operator++(int) {
    Vector temp(*this);
    for (int i = 0; i < count; i++) p[i]++;
    return temp;
}

Vector& Vector::operator--() {
    for (int i = 0; i < count; i++) p[i]--;
    return *this;
}

Vector Vector::operator--(int) {
    Vector temp(*this);
    for (int i = 0; i < count; i++) p[i]--;
    return temp;
}

Vector& Vector::operator=(const Vector& other) {
    if (this != &other) {
        count = (other.count <= MAX_SIZE) ? other.count : MAX_SIZE;
        for (int i = 0; i < count; i++) {
            p[i] = other.p[i];
        }
    }
    return *this;
}

int& Vector::operator[](int index) {
    if (index < 0 || index >= count) {
        cerr << "Індекс за межами масиву!" << endl;
        return p[0];
    }
    return p[index];
}

Vector::operator string() const {
    stringstream ss;
    ss << "[ ";
    for (int i = 0; i < count; i++) {
        ss << p[i] << " ";
    }
    ss << "]";
    return ss.str();
}

Vector operator*(const Vector& v, int scalar) {
    Vector res(v.MAX_SIZE);
    res.count = v.count;
    for (int i = 0; i < v.count; i++) {
        res.p[i] = v.p[i] * scalar;
    }
    return res;
}

Vector operator*(int scalar, const Vector& v) {
    return v * scalar;
}

bool operator==(const Vector& v1, const Vector& v2) {
    if (v1.count != v2.count) return false;
    for (int i = 0; i < v1.count; i++) {
        if (v1.p[i] != v2.p[i]) return false;
    }
    return true;
}

bool operator!=(const Vector& v1, const Vector& v2) {
    return !(v1 == v2);
}

istream& operator>>(istream& is, Vector& v) {
    cout << "Введiть кiлькiсть елементiв (не бiльше " << v.MAX_SIZE << "): ";
    int c;
    is >> c;
    v.setCount(c);
    cout << "Введiть " << v.count << " елементiв:" << endl;
    for (int i = 0; i < v.count; i++) {
        cout << "v[" << i << "] = ";
        is >> v.p[i];
    }
    return is;
}

ostream& operator<<(ostream& os, const Vector& v) {
    os << string(v);
    return os;
}