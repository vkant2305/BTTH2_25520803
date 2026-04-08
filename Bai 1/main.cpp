#include <iostream>
#include <NgayThangNam.h>
using namespace std;

int main() {
    NgayThangNam Date;

    Date.Nhap();

    if (!Date.KiemTraNgayHopLe()) {
        cout << "Ngay khong hop le!" << endl;
        return 0;
    }

    Date.NgayThangNamTiepTheo();

    cout << "Ngay thang nam tiep theo la: ";
    Date.Xuat();
    return 0;
}
