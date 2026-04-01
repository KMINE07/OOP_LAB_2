#include"NgayThangNam.h"
#include<iostream>
using namespace std;

void NgayThangNam::Nhap() {
	cout << "Nhap Ngay: "; cin >> homnay.ngay;
	cout << "Nhap Thang: "; cin >> homnay.thang;
	cout << "Nhap Nam: "; cin >> homnay.nam;
}

bool NgayThangNam::NgayThangNamTiepTheo() {
	if (homnay.thang == 12 && homnay.ngay == 31) {
		homnay.ngay = 1;
		homnay.thang = 1;
		homnay.nam += 1;
		return true;
	}
	else if (homnay.nam > 2026) {
		cout << "Minh Khong Phai La Doraemon.";
		return false;
	}
	else if (homnay.thang > 12 || homnay.thang < 1) {
		cout << "Thang Khong Hop Le.";
		return false;
	}
	else if (homnay.ngay == 31 && homnay.thang != 4 && homnay.thang != 2 && homnay.thang != 6
		&& homnay.thang != 9 && homnay.thang != 11) {
		homnay.thang += 1;
		homnay.ngay = 1;
		return true;
	}
	else if (homnay.ngay == 30 && (homnay.thang == 4 || homnay.thang == 6 || homnay.thang == 9 || homnay.thang == 11)) {
		homnay.thang += 1;
		homnay.ngay = 1;
		return true;
	}
	else if (homnay.nam % 4 == 0 && homnay.nam % 10 != 0 && homnay.thang == 2 && homnay.ngay == 29) {
		homnay.thang += 1;
		homnay.ngay = 1;
		return true;
	}
	else if (homnay.nam % 4 == 0 && homnay.nam % 10 != 0 && homnay.thang == 2 && homnay.ngay < 29 && homnay.ngay > 0) {
		homnay.ngay += 1;
		return true;
	}
	else if (homnay.nam % 4 == 0 && homnay.nam % 10 != 0 && homnay.thang == 2 && (homnay.ngay > 29 || homnay.ngay < 1)) {
		cout << "Ngay Khong Hop Le.";
		return false;
	}
	else if ((homnay.nam % 4 != 0 || homnay.nam % 10 == 0) && homnay.thang == 2 && homnay.ngay == 28) {
		homnay.thang += 1;
		homnay.ngay = 1;
		return true;
	}
	else if ((homnay.nam % 4 != 0 || homnay.nam % 10 == 0) && homnay.thang == 2 && homnay.ngay < 29 && homnay.ngay > 0) {
		homnay.ngay += 1;
		return true;
	}
	else if ((homnay.nam % 4 != 0 || homnay.nam % 10 == 0) && homnay.thang == 2 && (homnay.ngay > 28 || homnay.ngay < 1)) {
		cout << "Ngay Khong Hop Le.";
		return false;
	}
	else if (homnay.ngay < 31 && homnay.ngay > 0 && homnay.thang != 4 && homnay.thang != 2 && homnay.thang != 6
		&& homnay.thang != 9 && homnay.thang != 11) {
		homnay.ngay += 1;
		return true;
	}
	else if ((homnay.ngay > 31 || homnay.ngay < 1) && homnay.thang != 4 && homnay.thang != 2 && homnay.thang != 6
		&& homnay.thang != 9 && homnay.thang != 11) {
		cout << "Ngay Khong Hop Le.";
		return false;
	}
	else if (homnay.ngay < 30 && homnay.ngay > 0 && (homnay.thang == 4 || homnay.thang == 6 || homnay.thang == 9 || homnay.thang == 11)) {
		homnay.ngay += 1;
		return true;
	}
	else if ((homnay.ngay == 30 || homnay.ngay < 1) && (homnay.thang == 4 || homnay.thang == 6 || homnay.thang == 9 || homnay.thang == 11)) {
		cout << "Ngay Khong Hop Le.";
		return false;
	}
	return true;
}

void NgayThangNam::Xuat() {
	cout << "Ngay Mai La: ";
	cout << homnay.ngay << "/" << homnay.thang << "/" << homnay.nam;
}