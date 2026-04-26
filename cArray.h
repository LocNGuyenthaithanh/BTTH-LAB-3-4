#ifndef CARRAY_H
#define CARRAY_H

#include <iostream>
using namespace std;

class cArray {
private:
    int n;
    int* a;

public:
    cArray();
    cArray(int);
    ~cArray();

    void nhapNgauNhien();
    void xuat();

    int demX(int x);
    bool kiemTraTangDan();

    int leNhoNhat();
    int sntLonNhat();

    void sapXepTang();
    void sapXepGiam();

    bool isPrime(int);
};

#endif
