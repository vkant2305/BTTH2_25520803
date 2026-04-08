#ifndef SOPHUC_
#define SOPHUC_

class SoPhuc {
private:
    float iThuc, iAo;
public:
    void Nhap();
    void Xuat();
    SoPhuc Tong (SoPhuc sp2);
    SoPhuc Hieu (SoPhuc sp2);
    SoPhuc Tich (SoPhuc sp2);
    SoPhuc Thuong (SoPhuc sp2);
};
#endif // SOPHUC_
