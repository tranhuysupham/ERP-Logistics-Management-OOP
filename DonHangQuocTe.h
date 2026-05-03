#ifndef DONHANGQUOCTE_H
#define DONHANGQUOCTE_H

#include "DonHang.h"

class DonHangQuocTe : public DonHang {
private:
    double phiHaiQuan;

public:
    DonHangQuocTe() : DonHang(), phiHaiQuan(0) {}

    DonHangQuocTe(string ma, string ngay, int loai, double phi) 
        : DonHang(ma, ngay, loai), phiHaiQuan(phi) {}

    DonHangQuocTe(const DonHangQuocTe &other) 
        : DonHang(other), phiHaiQuan(other.phiHaiQuan) {}

    double getPhiHaiQuan() const { return phiHaiQuan; }
    void setPhiHaiQuan(double phi) { phiHaiQuan = phi; }

    void nhap() override {
        DonHang::nhap();
        setPos(25, 9); cout << ">> PHI HAI QUAN (VND)   : "; cin >> phiHaiQuan;
    }

    void inThongTin() override {
        DonHang::inThongTin();
        cout << left << setw(15) << "Quoc te" << setw(15) << fixed << setprecision(0) << phiHaiQuan
             << setw(15) << tinhTongTien() << " VND" << endl;
    }

    double tinhTongTien() override {
        double giaGoi = (loaiGoi == 1) ? 40000 : (loaiGoi == 2 ? 60000 : 80000);
        return giaGoi + (phiHaiQuan * 1.1); // Cộng 10% thuế
    }
};

#endif