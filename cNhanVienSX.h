#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H
#include <bits/stdc++.h>
using namespace std;

class cNhanVienSX {
private:
    int maNV;
    string hoTen;
    int ngay, thang, nam;
    int soSP;
    int donGia;
public:
    cNhanVienSX();
    cNhanVienSX(int , string, int, int, int, int, int);

    int getSoSP() const;



    void nhapThongTinNV();
    void xuatThongTinNV() const;
    int tinhLuongNV() const;
    int tinhTuoi();
    bool operator < (const cNhanVienSX& other) const ;

};
#endif