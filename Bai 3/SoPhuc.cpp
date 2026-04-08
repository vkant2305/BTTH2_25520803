#include <iostream>
#include <SoPhuc.h>
using namespace std;
//hàm nhập số phức
void SoPhuc::Nhap() {
    cout << "Nhap thuc: ";
    cin >> iThuc;
    cout << "Nhap ao: ";
    cin >> iAo;
}
//Hàm xuất số phức
void SoPhuc::Xuat() {
    if (iThuc == 0 && iAo == 0) {
        cout << 0 << endl; //Nếu cả thực và ảo đều bằng 0 thì xuất ra 0
    }
    else if (iThuc != 0 && iAo == 0) {
        cout << iThuc << endl; //Nếu ảo = 0 thì không có i
    }
    else if (iThuc == 0 && iAo != 0) { //Nếu thực = 0 thì không ghi
        if (iAo == 1)  //Nếu ảo = 1 xuất ra i
            cout << "i";
        else if (iAo == -1) //Nếu ảo = -1 thì xuất ra -i
            cout << "-i";
        else
            cout << iAo << "i";
    }
    else if (iThuc != 0 && iAo > 0) { //iAo > 0  thì có dấu + trước i
        if (iAo == 1)  //Nếu ảo = 1 thì chỉ xuất i
            cout << iThuc << " + i";
        else
            cout << iThuc << " + " << iAo << "i";
    }
    else {
        if (iAo == -1)
            cout << iThuc << " - i";
        else
            cout << iThuc << " - "<< abs(iAo) << "i";
    }
    cout << endl;
}
//Hàm tính tổng 2 số phức
SoPhuc SoPhuc::Tong(SoPhuc sp2) {
    SoPhuc Sum;
    Sum.iThuc = this->iThuc + sp2.iThuc;
    Sum.iAo = this->iAo + sp2.iAo;
    return Sum;
}
//Hàm tính hiệu 2 số phức
SoPhuc SoPhuc::Hieu(SoPhuc sp2) {
    SoPhuc Diff;
    Diff.iThuc = this->iThuc - sp2.iThuc;
    Diff.iAo = this->iAo - sp2.iAo;
    return Diff;
}
//Hàm tính tích 2 số phức
SoPhuc SoPhuc::Tich(SoPhuc sp2) {
    SoPhuc Prod;
    Prod.iThuc = (this->iThuc * this->iAo) - (sp2.iThuc * sp2.iAo);
    Prod.iAo = (this->iThuc * sp2.iAo) + (this->iAo * sp2.iThuc);
    return Prod;
}
//Hàm tính thương 2 số phức
SoPhuc SoPhuc::Thuong(SoPhuc sp2) {
    SoPhuc Quot;
    int x = sp2.iThuc * sp2.iThuc + sp2.iAo * sp2.iAo;
    if (x == 0) {
        cout << "Khong thuc hien duoc phep chia!";
        exit(1);
    }
    Quot.iThuc = ((this->iThuc * this->iAo) + (sp2.iThuc * sp2.iAo)) / x;
    Quot.iAo = ((this->iAo * sp2.iThuc) - (this->iThuc * sp2.iAo)) / x;
    return Quot;
}

