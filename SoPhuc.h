struct ThucAo {
	float fthuc, fao;
};

class SoThuc {
	ThucAo chung;
public:
	void Nhap();
	void Xuat();
	SoThuc Tong(const SoThuc& b);
	SoThuc Hieu(const SoThuc& b);
	SoThuc Tich(const SoThuc& b);
	SoThuc Thuong(const SoThuc& b);
};
