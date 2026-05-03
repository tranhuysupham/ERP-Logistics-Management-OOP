#ifndef DONHANG_H
#define DONHANG_H

#include <iostream>
#include <string>
#include <iomanip>
#include <windows.h>

using namespace std;

// Hàm neo tọa độ để vẽ giao diện 2D chuẩn xác
static void setPos(int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

class DonHang {
protected:
    string maDon, ngayDat;
    int loaiGoi; // 1: Basic, 2: Fast, 3: Express

public:
    // 1. Constructor mặc định
    DonHang() : maDon(""), ngayDat(""), loaiGoi(1) {}

    // 2. Constructor có tham số đầy đủ
    DonHang(string ma, string ngay, int goi) : maDon(ma), ngayDat(ngay), loaiGoi(goi) {}

    // 3. Constructor sao chép
    DonHang(const DonHang &other) : maDon(other.maDon), ngayDat(other.ngayDat), loaiGoi(other.loaiGoi) {}

    // 4. Destructor ảo (Bắt buộc cho đa hình)
    virtual ~DonHang() {}

    // 5. Hệ thống Getter/Setter đầy đủ
    string getMaDon() const { return maDon; }
    void setMaDon(string ma) { maDon = ma; }
    string getNgayDat() const { return ngayDat; }
    void setNgayDat(string ngay) { ngayDat = ngay; }
    int getLoaiGoi() const { return loaiGoi; }
    void setLoaiGoi(int goi) { loaiGoi = goi; }

    // Phương thức nhập xuất đa hình
    virtual void nhap() {
        int x = 25;
        setPos(x, 6); cout << ">> MA DON (VD: VN001) : "; cin >> ws; getline(cin, maDon);
        setPos(x, 7); cout << ">> NGAY (DD/MM/YYYY) : "; getline(cin, ngayDat);
        int t;
        do {
            setPos(x, 8); cout << "                                               ";
            setPos(x, 8); cout << ">> GOI (1:Basic, 2:Fast, 3:Express): ";
            if (!(cin >> t)) { cin.clear(); cin.ignore(1000, '\n'); t = 0; }
        } while (t < 1 || t > 3);
        loaiGoi = t;
    }

    virtual void inThongTin() {
        string tg = (loaiGoi == 1) ? "Basic" : (loaiGoi == 2 ? "Fast" : "Express");
        cout << left << setw(12) << maDon << setw(15) << ngayDat << setw(12) << tg;
    }

    // Hàm thuần ảo để tính tổng tiền (Tính đa hình)
    virtual double tinhTongTien() = 0;
};

#endif