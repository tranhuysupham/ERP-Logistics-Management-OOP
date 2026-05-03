#ifndef DONHANGTRONGNUOC_H
#define DONHANGTRONGNUOC_H

#include "DonHang.h"

class DonHangTrongNuoc : public DonHang {
private:
    double phiVanChuyen;

public:
    DonHangTrongNuoc() : DonHang(), phiVanChuyen(0) {}

    // Khởi tạo có tham số
    DonHangTrongNuoc(string ma, string ngay, int loai, double phi) 
        : DonHang(ma, ngay, loai), phiVanChuyen(phi) {}

    // Khởi tạo sao chép
    DonHangTrongNuoc(const DonHangTrongNuoc &other) 
        : DonHang(other), phiVanChuyen(other.phiVanChuyen) {}

    // Getter/Setter riêng
    double getPhiVanChuyen() const { return phiVanChuyen; }
    void setPhiVanChuyen(double phi) { phiVanChuyen = phi; }

    void nhap() override {
        DonHang::nhap();
        setPos(25, 9); cout << ">> PHI SHIP NOI DIA (VND): "; cin >> phiVanChuyen;
    }

    void inThongTin() override {
        DonHang::inThongTin();
        cout << left << setw(15) << "Trong nuoc" << setw(15) << fixed << setprecision(0) << phiVanChuyen
             << setw(15) << tinhTongTien() << " VND" << endl;
    }

    double tinhTongTien() override {
        double giaGoi = (loaiGoi == 1) ? 20000 : (loaiGoi == 2 ? 30000 : 40000);
        return giaGoi + phiVanChuyen;
    }
};

#endif