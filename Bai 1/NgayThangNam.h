#ifndef NGAYTHANGNAM_H
#define NGAYTHANGNAM_H

class NgayThangNam {
private:
    int iNgay;
    int iThang;
    int iNam;

public:
    void Nhap();
    bool NamNhuan();
    int SoNgayTrongThang();
    bool KiemTraNgayHopLe();
    void NgayThangNamTiepTheo();
    void Xuat();

};
#endif
