struct ThoiGian {
	int igiay, iphut, igio;
};

class GiayPhutGio {
	ThoiGian hientai;
public:
	void Nhap();
	void Xuat();
	GiayPhutGio TinhCongThemMotGiay();
};
