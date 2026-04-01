struct TuMau {
	int itu, imau;
};

class PhanSo {
	TuMau chung;
public:
	bool KiemTra(const PhanSo& b);
	void Nhap();
	void Xuat();
	int UCLN(int a, int b);
	PhanSo Tong(const PhanSo& b);
	PhanSo Hieu(const PhanSo& b);
	PhanSo Tich(const PhanSo& b);
	PhanSo Thuong(const PhanSo& b);
	void RutGon();
	int SoSanh(const PhanSo& b);
};