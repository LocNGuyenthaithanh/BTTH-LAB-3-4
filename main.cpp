#include "cArray.h"

int main() {
    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;

    cArray arr(n);

    arr.nhapNgauNhien();

    cout << "\nMang vua tao:\n";
    arr.xuat();

    int x;
    cout << "\nNhap gia tri x: ";
    cin >> x;
    cout << "So lan xuat hien: " << arr.demX(x) << endl;

    if (arr.kiemTraTangDan())
        cout << "Mang tang dan\n";
    else
        cout << "Mang KHONG tang dan\n";

    int leMin = arr.leNhoNhat();
    if (leMin != -1)
        cout << "So le nho nhat: " << leMin << endl;
    else
        cout << "Khong co so le\n";

    int sntMax = arr.sntLonNhat();
    if (sntMax != -1)
        cout << "SNT lon nhat: " << sntMax << endl;
    else
        cout << "Khong co SNT\n";

    arr.sapXepTang();
    cout << "\nMang tang dan:\n";
    arr.xuat();

    arr.sapXepGiam();
    cout << "\nMang giam dan:\n";
    arr.xuat();

    return 0;
}
