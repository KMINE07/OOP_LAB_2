#include<iostream>
#include"SoPhuc.h"
#include<iomanip>
using namespace std;

int main() {
	SoThuc s1, s2;
	cout << "Nhap So Dau Tien: ";
	s1.Nhap();
	cout << "Nhap So Thu Hai: ";
	s2.Nhap();
	cout << "So Phuc Dau Tien La: A";
	s1.Xuat();
	cout << "So Phuc Thu Hai La: B";
	s2.Xuat();
	SoThuc Tong = s1.Tong(s2);
	cout << "Tong 2 So Phuc La: C";
	Tong.Xuat();
	SoThuc Hieu = s1.Hieu(s2);
	cout << "Hieu 2 So Phuc La: D";
	Hieu.Xuat();
	SoThuc Tich = s1.Tich(s2);
	cout << "Tich 2 So Phuc La: F";
	Tich.Xuat();
	SoThuc Thuong = s1.Thuong(s2);
	cout << "Thuong 2 So Phuc La: E";
	Thuong.Xuat();
	return 0;
}