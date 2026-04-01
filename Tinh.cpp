#include"SoPhuc.h"
#include<iostream>
#include<iomanip>
using namespace std;

void SoThuc::Nhap() {
    cin >> chung.fao >> chung.fthuc;
}

void SoThuc::Xuat() {
    cout << "(" << chung.fao << ", " << chung.fthuc << ") " << endl;
}

SoThuc SoThuc::Tong(const SoThuc &b) {
    SoThuc kq;
    kq.chung.fao = this->chung.fao + b.chung.fao;
    kq.chung.fthuc = this->chung.fthuc + b.chung.fthuc;
    return kq;
}

SoThuc SoThuc::Hieu(const SoThuc& b) {
    SoThuc kq;
    kq.chung.fao = this->chung.fao - b.chung.fao;
    kq.chung.fthuc = this->chung.fthuc - b.chung.fthuc;
    return kq;
}

SoThuc SoThuc::Tich(const SoThuc& b) {
    SoThuc kq;
    kq.chung.fao = this->chung.fao * b.chung.fao - this->chung.fthuc*b.chung.fthuc;
    kq.chung.fthuc = this->chung.fthuc* b.chung.fthuc + this->chung.fao * b.chung.fao;
    return kq;
}
 
SoThuc SoThuc::Thuong(const SoThuc& b) {
    SoThuc kq;
    float mau = b.chung.fao * b.chung.fao + b.chung.fthuc * b.chung.fthuc;
    if (mau == 0) {
        cout << "Khong The Chia 2 So Phuc!";
        exit(0);
    }
    else {
        mau = mau;
    }

    kq.chung.fao = (this->chung.fao * this->chung.fao + b.chung.fthuc * b.chung.fthuc)/mau;
    kq.chung.fthuc = (this->chung.fthuc * this->chung.fthuc - b.chung.fao * b.chung.fao)/mau;
    return kq;
}