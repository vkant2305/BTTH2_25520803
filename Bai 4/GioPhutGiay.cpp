#include <bits/stdc++.h>
#include <GioPhutGiay.h>

using namespace std;

void GioPhutGiay::Nhap() {
    do{
        cout << "Nhap gio (0-23): ";
        cin >> iGio;
        cout << "Nhap phut (0-59): ";
        cin >> iPhut;
        cout << "Nhap giay (0-59): ";
        cin >> iGiay;
        if (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59) { //0 < giờ < 24, 0 < phút < 60, 0 < giây < 60
            cout << "Du lieu khong hop le, vui long nhap lai!\n";
        }
    } while (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59);
}
void GioPhutGiay::Xuat() {
    if (iGio < 10)
        cout << "0" << iGio << " : "; // thêm số 0 đằng trước nếu giờ < 10
    else
        cout << iGio << " : ";
   if (iPhut < 10)
        cout << "0" << iPhut << " : "; //thêm số 0 đằng trước nếu phút < 10
    else
        cout << iPhut << " : ";
    if (iGiay < 10)
        cout << "0" << iGiay; //thêm số 0 đằng trước nếu giấy < 10
    else
        cout << iGiay;
}
GioPhutGiay GioPhutGiay::TinhCongThemMotGiay() {
    GioPhutGiay Next;
        iGiay++;
        if (iGiay == 60) { //đủ 60 giây thì +1 phút
            Next.iGiay = 0;
            iPhut++;
            Next.iPhut = iPhut;
            Next.iGio = iGio;
            if (iPhut == 60) { //đủ 60 phút thì +1 giờ
                Next.iPhut = 0;
                iGio++;
                Next.iGio = iGio;
                if (iGio == 24) {
                    Next.iGio = 0; //Quay về 00:00:00 nếu qua ngày mới
                }
            }
        }
        else {
            Next.iGio = iGio;
            Next.iPhut = iPhut;
            Next.iGiay = iGiay;
        }
        return Next;
}
