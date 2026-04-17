#include "cNhanVienSX.h"
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Nhap so luong nhan vien: ";
    cin >> n;

    vector<cNhanVienSX> ds(n);


    for (int i = 0; i < n; i++) {
        cout << "\nNhap nhan vien thu " << i + 1 << " ";
        ds[i].nhapThongTinNV();
    }

    // Xuất danh sách
    cout << "\nDanh sach nhan vien: ";
    for (int i = 0; i < n; i++) {
        ds[i].xuatThongTinNV();
        cout << endl;
    }


    int vtMin = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i] < ds[vtMin]) {
            vtMin = i;
        }
    }
    cout << "\nNhan vien luong thap nhat: \n";
    ds[vtMin].xuatThongTinNV();

    // Tổng lương công ty trả
    long long tongLuong = 0;
    for (int i = 0; i < n; i++) {
        tongLuong += ds[i].tinhLuongNV();
    }

    cout << "\n\nTong luong cong ty phai tra: " << tongLuong;

    int vtMaxTuoi = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].tinhTuoi() > ds[vtMaxTuoi].tinhTuoi()) {
            vtMaxTuoi = i;
        }
    }

    cout << "\n\nNhan vien tuoi cao nhat\n";
    ds[vtMaxTuoi].xuatThongTinNV();


    sort(ds.begin(), ds.end());

    cout << "\n\nDanh sach nhan vien tang dan theo luong\n";
    for (int i = 0; i < n; i++) {
        ds[i].xuatThongTinNV();
        cout << endl;
    }

    return 0;
}