#include <iostream>
#include <NgayThangNam.h>
using namespace std;
// Hàm kiểm tra năm nhuận
 bool NgayThangNam::NamNhuan() {
        return (iNam % 400 == 0) || (iNam % 4 == 0 && iNam % 100 != 0);
}
// Hàm lấy số ngày trong tháng
int NgayThangNam::SoNgayTrongThang() {
    switch (iThang) {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return NamNhuan() ? 29 : 28;
        default:
            return 31;
    }
}
// Hàm nhập dữ liệu
void NgayThangNam::Nhap() {
        cout << "Nhap ngay, thang, nam: ";
        cin >> iNgay >> iThang >> iNam;
}
// Hàm kiểm tra ngày nhập có hợp lệ không
 bool NgayThangNam::KiemTraNgayHopLe() {
        if (iThang < 1 || iThang > 12) return false;
        if (iNgay < 1 || iNgay > SoNgayTrongThang()) return false;
        return true;
}
// Hàm tìm ngày kế tiếp
 void NgayThangNam::NgayThangNamTiepTheo() {
        if (iNgay < SoNgayTrongThang()) {
            iNgay++;
        }
        else {
            iNgay = 1;
        if (iThang == 12) {
            iThang = 1;
            iNam++;
        } else {
            iThang++;
        }
    }
}
// Hàm xuất dữ liệu
void NgayThangNam::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam << endl;
}
