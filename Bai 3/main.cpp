#include <iostream>
#include <SoPhuc.h>
using namespace std;
int main() {
    SoPhuc sp1, sp2, spTong, spHieu, spTich, spThuong;
    cout << "Nhap so phuc A:\n";
    sp1.Nhap();
    cout << "So phuc A: ";
    sp1.Xuat();
    cout << "Nhap so phuc B:\n";
    sp2.Nhap();
    cout << "So phuc B: ";
    sp2.Xuat();
    spTong = sp1.Tong(sp2);
    cout << "Ket qua cua phep cong hai so phuc la: "<< endl;
    spTong.Xuat();
    spHieu = sp1.Hieu(sp2);
    cout << "Ket qua cua phep tru hai so phuc la: " << endl;
    spHieu.Xuat();
    spTich = sp1.Tich(sp2);
    cout << "Ket qua cua phep nhan hai so phuc la: " << endl;
    spTich.Xuat();
    spThuong = sp1.Thuong(sp2);
    cout << "Ket qua cua phep chia hai so phuc la: " << endl;
    spThuong.Xuat();
    return 0;
}
