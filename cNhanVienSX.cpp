#include "cNhanVienSX.h"
#include <bits/stdc++.h>

using namespace std;

cNhanVienSX:: cNhanVienSX() {
    hoTen = "";
    ngay = thang = nam = 0;
    maNV = 0;
    soSP = 0;
    donGia = 0;
}

cNhanVienSX:: cNhanVienSX(int maNV, string hoTen, int ngay, int thang, int nam, int soSP, int donGia) {
    this -> maNV = maNV;
    this -> hoTen = hoTen;
    this -> ngay = ngay;
    this -> thang = thang;
    this -> nam = nam;
    this -> soSP = soSP;
    this -> donGia = donGia;
}
int cNhanVienSX:: getSoSP() const {
    return this->soSP;
}
void cNhanVienSX:: nhapThongTinNV() {
    cout << "\nNhap ma so nhan vien: ";
    cin >> maNV;
    cin.ignore();
    cout << "\nNhap ho ten nhan vien: ";
    getline(cin, hoTen);
    cout << "\nNhap ngay sinh nhan vien (dd/mm/yy): ";
    cin >> ngay >> thang >> nam;
    cout << "Nhap so san pham nhan vien da lam: ";
    cin >> soSP;
    cout << "\nNhap don gia tren tung san pham: ";
    cin >> donGia;
}
void cNhanVienSX:: xuatThongTinNV() const {
    cout << "Ma nhan vien: " << maNV << ". Ho va ten: " << hoTen << ". Ngay sinh " << ngay << "/" << thang << '/' << nam <<  ". So san pham da lam: " << getSoSP() << ". Tong luong nhan duoc: " << tinhLuongNV(); ; 

}

int cNhanVienSX:: tinhLuongNV() const {
    return soSP * donGia;
}
bool cNhanVienSX:: operator< (const cNhanVienSX& other) const {
    return tinhLuongNV() < other.tinhLuongNV();
}

int cNhanVienSX:: tinhTuoi() {
    return 2026 - nam;
}