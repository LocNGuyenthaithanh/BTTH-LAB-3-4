#include "cArray.h"
#include <ctime>
#include <cstdlib>

// Constructor
cArray::cArray() {
    n = 0;
    a = NULL;
}

cArray::cArray(int size) {
    n = size;
    a = new int[n];
}

// Destructor
cArray::~cArray() {
    delete[] a;
}

// Tạo mảng ngẫu nhiên
void cArray::nhapNgauNhien() {
    srand(time(0));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100; // 0-99
    }
}

// Xuất mảng
void cArray::xuat() {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

// Đếm số lần xuất hiện x
int cArray::demX(int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) count++;
    }
    return count;
}

// Kiểm tra tăng dần
bool cArray::kiemTraTangDan() {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) return false;
    }
    return true;
}

// Tìm số lẻ nhỏ nhất
int cArray::leNhoNhat() {
    int min = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            if (min == -1 || a[i] < min)
                min = a[i];
        }
    }
    return min;
}

// Kiểm tra số nguyên tố
bool cArray::isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

// SNT lớn nhất
int cArray::sntLonNhat() {
    int max = -1;
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            if (a[i] > max)
                max = a[i];
        }
    }
    return max;
}

// Sắp xếp tăng (Bubble Sort)
void cArray::sapXepTang() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }
}

// Sắp xếp giảm
void cArray::sapXepGiam() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] < a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }
}
