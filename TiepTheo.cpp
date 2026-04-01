#include"GiayPhutGio.h"
#include<iostream>
#include<iomanip>
#include<algorithm>
using namespace std;

void GiayPhutGio::Nhap() {
	cout << "Nhap Giay: "; cin >> hientai.igiay;
	cout << "Nhap Phut: "; cin >> hientai.iphut;
	cout << "Nhap Gio: "; cin >> hientai.igio;
}

void GiayPhutGio::Xuat() {
	cout << hientai.igio << ":" << hientai.iphut << ":" << hientai.igiay << endl;
}

GiayPhutGio GiayPhutGio::TinhCongThemMotGiay() {
	GiayPhutGio kq;
	if (hientai.igiay > 60 || hientai.iphut > 60 || hientai.igio > 23 || hientai.igiay < 0 || hientai.iphut < 0 || hientai.igio < 0) {
		cout << "Khong Thoa Dieu Kien Nhap.";
		exit(0);
	}
	else if (hientai.igiay == 60 && hientai.iphut == 60 && hientai.igio == 23) {
		kq.hientai.igiay = 0;
		kq.hientai.iphut = 0;
		kq.hientai.igio = 0;
	}
	else if (hientai.igiay == 60 && hientai.iphut == 60 && hientai.igio < 23) {
		kq.hientai.igiay = 0;
		kq.hientai.iphut = 0;
		kq.hientai.igio = this->hientai.igio + 1;
	}
	else if (hientai.igiay == 60 && hientai.iphut != 60 && hientai.igio < 23) {
		kq.hientai.igiay = 0;
		kq.hientai.iphut = this->hientai.iphut + 1;
		kq.hientai.igio = this->hientai.igio; 
	}
	else if (hientai.igiay < 60 && hientai.igiay >= 0) {
		kq.hientai.igiay = this->hientai.igiay + 1;
		kq.hientai.iphut = this->hientai.iphut;
		kq.hientai.igio = this->hientai.igio;
	}
	return kq;
}